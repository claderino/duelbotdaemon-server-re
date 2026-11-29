# AIAgentDLL.dll — object interface and runtime AI decision surface

Target: `D:\service\DuelbotDaemon\bin\AIAgentDLL.dll` (774,656 bytes, MD5 `55d5156670cae2a5d3a941e9799afc90`, PE32+, image base `0x180000000`, `SizeOfImage=0xC2000`; sections `.text 0x1000/0x89644`, `.rdata 0x8B000/0x28729`, `.data 0xB4000/0x4408`, `.pdata`, `.rsrc`, `.reloc`).

Method: Ghidra 12.2 headless pseudo-C + annotated disassembly (`showfn.py --dll AIAgentDLL <RVA>`), raw `.rdata` pointer scans, and `AIAgent_functions.json` string/call metadata. **All RVAs below are DLL-relative** (add `0x180000000` for VAs). Main-exe RVAs are called out explicitly.

## 0. Executive summary

- `New` returns a **0x260-byte `CAIAgent2`** object (vtable at `.rdata:0x947C8`, RTTI name `.?AVCAIAgent2@@` at `0xB6890`).
- The daemon's vtable call at **+0x168 is `0x26E40`, a one-instruction getter** returning the object's per-creature `CAILogger*` at `this+0x150`. It does **not** load AI data or build a skill plan. The daemon then calls that logger's **slot 0 (`0x2FC40`)** with `L"0x%I64x"` of the creature id and `0`, which *names* the logger and opens `devel/`, `battle/`, `qlearn/` log files.
- Real AI decisions live in other slots: **+0x120 (`0x237E0`, skill-state queries, called 120x by the daemon)**, **+0x148 (`0x23C20`, main skill/move selection)**, **+0x8/+0x10 (battle init/reset)**, **+0xC0 (difficulty adjustment)**, and +0x0/+0x1A8 data loaders.
- A global, hash-table-backed registry keyed by creature id exists and is used by `Get`/`Delete`/`DeleteAll`; `New` does **not** register, and `Free` does **not** unregister.
- 196 wide-string log sites were recovered with logger levels (`[V]/[D]/[I]/[W]/[E]`). Per-creature logs are written under `<aiagent-log-path>\devel\0x<creatureid>` when `DEVEL_LOG_LEVEL != DISABLE`.

---

## 1. Full vtable of the object returned by `New`

Location and provenance:

```text
CAIAgent2::vftable @ .rdata:0x947C8   (ctor 0x1EE8E: lea rax,[rip+0x75933] -> 0x947C8; mov [rcx],rax)
  0x947B8 : 0x0000008800000000   (adjacent data, not a useful offset-to-top)
  0x947C0 : 0x1800A0798         (RTTI locator -> CAIAgent2 typeinfo, name '.?AVCAIAgent2@@' @0xB6890)
  0x947C8 .. 0x94988 : 57 slots (+0x000 .. +0x1C0)
  0x94990 : 0x1800A0720         (CRT code, NOT a CAIAgent2 method - vtable ends at +0x1C8)
```

| Slot byte offset | Slot # | Function RVA | Inferred signature / purpose | Confidence |
|---:|---:|---:|---|---|
| +0x000 | 0 | 0x1FAF0 | `CAIAgent2::BeginBattle(creatureId:u64, opponent:CAIAgent2*, job:int, mode:int)` — Builds per-battle brain: CQDecision, CTacticsRules, CFinalizeRules, CMoveHandler; registers skills; logs '* Battle Begin [0x%016x] vs [0x%016x]' and the '***' banner. Returns bool in AL (1 when newly initialized). | HIGH |
| +0x008 | 1 | 0x1FAA0 | `BeginBattleWithTarget(job:int, targetId:u64)` — Thunk: calls Get(targetId) then forwards to vtable[0] with (this, job, otherAgent, 2). Used by DuelBotCreature::RoundReady via vtable+0x8. Returns bool. | HIGH |
| +0x010 | 2 | 0x1FE50 | `EndBattle/Reset()` — Clears bInitialized (+8), unlinks opponent (+0x20), frees circular list at +0xB0, clears pools, destroys QDecision/rules/MoveHandler. Called by RoundReady via vtable+0x10. | HIGH |
| +0x018 | 3 | 0x200E0 | `IsInitialized():bool` — 3 bytes: movzx eax,byte [rcx+8]; ret. Also the internal 'initialized?' predicate used by slot0/others via vtable+0x18. | HIGH |
| +0x020 | 4 | 0x200F0 | `GetCreatureId():u64` — 3 bytes: mov rax,[rcx+0x10]; ret. | HIGH |
| +0x028 | 5 | 0x20100 | `GetTargetId/OpponentId():u64` — 3 bytes: mov rax,[rcx+0x18]; ret. | MED |
| +0x030 | 6 | 0x20110 | `GetSkillDataPool()` — jmp 0x72910 with this+0x38 (CSkillDataPool). | MED |
| +0x038 | 7 | 0x20120 | `Initialize/SetBattleContext(12 args)` — Large setter (function 0x20120) taking 12 args; checks IsInitialized and excludes skill ids 0x5594/0x533c/0x53a0/0x5404. | MED |
| +0x040 | 8 | 0x207F0 | `Skill-data accessor variant A` — Entry 0x206E0+0x110 of FUN_1800206e0(this:int,byte,byte,wchar_t*) - accesses vector at +0x58. | LOW |
| +0x048 | 9 | 0x20800 | `SetName/InitFromWide(wchar_t*)` — 0x20800: calls vtable+0x18 (IsInitialized) then allocates/copies via 0x81E60. | LOW |
| +0x050 | 10 | 0x20880 | `Subobject accessor/clear A` — 0x20880: checks IsInitialized, then operates on field +0xD (container). | LOW |
| +0x058 | 11 | 0x208C0 | `Subobject accessor/clear B` — 0x20880+0x40 variant. | LOW |
| +0x060 | 12 | 0x208D0 | `Subobject accessor/clear C` — 0x20880+0x50 variant. | LOW |
| +0x068 | 13 | 0x208E0 | `Subobject accessor/clear D` — 0x20880+0x60 variant. | LOW |
| +0x070 | 14 | 0x208F0 | `AddSkill/SetListEntry(int param)` — 0x208F0: inserts into vector at +0x58 via 0x2E520. | MED |
| +0x078 | 15 | 0x20A40 | `ListInsert(int)` — 0x20A40; std::list _Xlength_error('list<T> too long') reachable. Same family as +0xA0. | LOW |
| +0x080 | 16 | 0x20AD0 | `AddString(name:wide string)` — 0x20AD0: FUN_74D50(this+0x1A0, &slot, &arg). +0x1A0 is a std::wstring initialized in ctor. | MED |
| +0x088 | 17 | 0x20B30 | `Container op A on +0x1A8` — 0x20B30 family. | LOW |
| +0x090 | 18 | 0x20B90 | `Container op B on +0x1A8` — 0x20B30+0x60. | LOW |
| +0x098 | 19 | 0x20BB0 | `Container op C on +0x1A8` — 0x20B30+0x80. | LOW |
| +0x0A0 | 20 | 0x20BC0 | `ListInsert(int) for +0x200 container` — 0x20BC0; 'list<T> too long' assert reachable. | LOW |
| +0x0A8 | 21 | 0x20C50 | `AddString to +0x200` — 0x20C50: FUN_74D50(this+0x200,...). | LOW |
| +0x0B0 | 22 | 0x20CB0 | `Container op on +0x208` — 0x20CB0. | LOW |
| +0x0B8 | 23 | 0x20D10 | `AdjustDifficulty(...): main entry` — 0x20D10: all 9 entry points share one body. Logs '* Difficulty Setting : Lv.%d(Tick %d) (%d/%f/%f/%f/%f/%f)' and the error about difficulty setup. Uses ldiv/rand. | HIGH |
| +0x0C0 | 24 | 0x21220 | `AdjustDifficulty overload (daemon calls this)` — 0x20D10+0x510. DuelBotCreature calls vtable+0xC0(this,1) in RoundReady and in per-opponent loop. | HIGH |
| +0x0C8 | 25 | 0x21230 | `AdjustDifficulty overload` — 0x20D10+0x520. | MED |
| +0x0D0 | 26 | 0x21240 | `AdjustDifficulty overload` — 0x20D10+0x530. | MED |
| +0x0D8 | 27 | 0x21250 | `AdjustDifficulty overload` — 0x20D10+0x540. | MED |
| +0x0E0 | 28 | 0x21260 | `AdjustDifficulty overload` — 0x20D10+0x550. | MED |
| +0x0E8 | 29 | 0x21270 | `AdjustDifficulty overload` — 0x20D10+0x560. | MED |
| +0x0F0 | 30 | 0x21290 | `AdjustDifficulty overload` — 0x20D10+0x580. | MED |
| +0x0F8 | 31 | 0x212B0 | `AdjustDifficulty overload` — 0x20D10+0x5A0. | MED |
| +0x100 | 32 | 0x21300 | `Load/ApplyLearningData()` — 0x21300 (778 lines): reads '0x%I64x' names, '5940/','5941/','Weight/','QLog/','Difficulty/', difficulty_trainee.csv, difficulty_trainer.csv, SKILLALIAS_* keys; logs 'CHANGE WEIGHT FILE : %s(%s)' etc. | HIGH |
| +0x108 | 33 | 0x212D0 | `Conditional wrapper around skill plan` — 0x212D0: checks IsInitialized, then calls vtable+0x100 with value from field +0x220. | MED |
| +0x110 | 34 | 0x237A0 | `GetIntProperty(param)` — 0x237A0: uses vector/map at +0x60; returns long long. | LOW |
| +0x118 | 35 | 0x238D0 | `SkillQuery switch variant` — 0x237E0+0xF0: switch on *param_3 after IsInitialized check. | MED |
| +0x120 | 36 | 0x237E0 | `QuerySkill(skillId:int, out:void*):void -- daemon's most-used method` — 0x237E0. Called 120x by DuelBotCreature (skill ids 0x28..0xF3 etc.) to read skill availability/cooldown/effective/in-use/choosable flags into a 6-int out struct. | HIGH |
| +0x128 | 37 | 0x238E0 | `SyncSkillSetBroker()` — 0x238E0: if no SkillData logs error 'SkillData가 존재하지 않는 것 같습니다...'. | HIGH |
| +0x130 | 38 | 0x239D0 | `Conditional bool helper(param3==0)` — 0x239D0: returns/sets based on param_3==0; delegates to another object. | LOW |
| +0x138 | 39 | 0x23940 | `DelegateToAgent(id, ...)` — 0x23940: resolves another agent via Get() then forwards call. | MED |
| +0x140 | 40 | 0x23A10 | `CheckTarget(param:int*):bool` — 0x23A10: allocates and tests target/brain state. | MED |
| +0x148 | 41 | 0x23C20 | `Execute/SelectAction(...) -- MAIN AI DECISION` — 0x23C20 (12619 bytes). Increments busy counter at +0x15C; logs 'CURRENT SKILL', 'UPDATED SKILL', 'CHOOSED SKILL ACTION : %s', 'CHOOSED MOVE ACTION  : %s', 'EXTRACT RESULT', 'SPELT SKILL', 'SKIPPED SKILL BY PROBABILITY', 'SPELT COMBO', 'Set Hold!', 'SPELT MOVE', 'NO SPELT SKILL...' and uses rand()/GetTickCount for probability gates. | HIGH |
| +0x150 | 42 | 0x26D70 | `Container op on +0xB0 variant A` — 0x26D70 family. | LOW |
| +0x158 | 43 | 0x26DD0 | `Container op on +0xB0 variant B` — 0x26D70+0x60. | LOW |
| +0x160 | 44 | 0x26DE0 | `GetRegisteredObject(id:int)` — 0x26DE0: map-like lookup (FUN_74D50) in container at +0x28, returns element+0x28. | MED |
| +0x168 | 45 | 0x26E40 | `GetAILogger():CAILogger*` — 0x26E40 = 'mov rax,[rcx+0x150]; ret'. Returns the per-creature CAILogger created by the constructor. THIS IS THE SLOT THE DAEMON CALLS. | HIGH |
| +0x170 | 46 | 0x19D50 | `IsLogChannelActive():bool` — 0x19D50: delegates to logger vtable+0x60 = CAILogger::IsBattleOrQlearnEnabled(). Daemon checks this before closing logs. | HIGH |
| +0x178 | 47 | 0x19D70 | `IsQLearnMode():bool` — 0x19D70: 'cmp dword [rcx+0xcc],2; sete al'. | HIGH |
| +0x180 | 48 | 0x19D80 | `IsDifficultyMode():bool` — 0x19D80: 'cmp dword [rcx+0xcc],3; sete al'. | HIGH |
| +0x188 | 49 | 0x19D90 | `IsNormalMode():bool` — 0x19D90: 'cmp dword [rcx+0xcc],0; sete al'. | HIGH |
| +0x190 | 50 | 0x1F8E0 | `scalar deleting destructor(this, flags)` — 0x1F8E0 -> 0x1F910 destructor then operator delete when (flags&1). Free() and Delete() call this with flags=1. | HIGH |
| +0x198 | 51 | 0x206E0 | `Skill-data accessor variant B` — 0x206E0 (entry, not +0x110). Same function family as +0x40. | LOW |
| +0x1A0 | 52 | 0x202C0 | `RegisterComboSkill(...)` — 0x202C0: logs error if SkillData not registered first. | HIGH |
| +0x1A8 | 53 | 0x22700 | `LoadComboSkillData()/RegisterComboGroup` — 0x22700: 'COMBOSKILL_' prefix, COMBO version mismatch/read-fail logs. | HIGH |
| +0x1B0 | 54 | 0x23380 | `SetWeightData(jobA, jobB, ptr)` — 0x23380: 'WEIGHT_' key, logs weight-assigned and missing-weight messages. | HIGH |
| +0x1B8 | 55 | 0x235F0 | `ValidateSkillGroup()` — 0x235F0: logs 'registered skill not in skill group'. | HIGH |
| +0x1C0 | 56 | 0x19D60 | `IsUserLogMode():bool` — 0x19D60: 'cmp dword [rcx+0xcc],1; sete al'. | HIGH |

Notes on slot groups (verified from disassembly, not just decompiler naming):

```text
+0x018  200E0: movzx eax, byte [rcx+8]; ret        ; IsInitialized
+0x020  200F0: mov rax, [rcx+0x10]; ret            ; creature id
+0x028  20100: mov rax, [rcx+0x18]; ret            ; target id
+0x030  20110: mov rcx,[rcx+0x38]; jmp 0x72910    ; skill-data pool
+0x0B8..+0x0F8 all point into ONE function 0x20D10 (offsets 0,+0x510,+0x520,...,+0x5A0)
+0x168  26E40: mov rax, [rcx+0x150]; ret          ; GetAILogger()  <-- daemon uses this
+0x170  19D50: mov rcx,[rcx+0x150]; mov rax,[rcx]; jmp [rax+0x60]  ; logger->IsBattleOrQlearnEnabled()
+0x178..+0x188 / +0x1C0: mode predicates on dword [this+0xCC] (2/3/0/1)
+0x190  1F8E0: scalar deleting destructor -> 0x1F910 -> operator delete when flags&1
```

RTTI present in binary: `.?AVCAIAgent2@@`@`0xB6890`, `.?AVIAIAgent@@`@`0xB6870`, `.?AVCAILogger@@`@`0xB6C98`, `.?AVIAILogger@@`@`0xB6CB8`. Only the `CAIAgent2` (`0x947C0`) and `CAILogger` (`0x961C8`) vtables could be located by pointer scan; a distinct `IAIAgent`/`IAILogger` vtable was **not** found (UNVERIFIED whether one exists at runtime).

---

## 2. Object layout (0x260 bytes) and constructor / destructor

### 2.1 `CAIAgent2` (the object returned by `New`)

Offsets below are **byte offsets from the object base**, recovered from constructor `0x1EE50`, destructor `0x1F910`, and slot bodies. Ghidra's `param_1[ n ]` notation in the pseudo-C is `n*8` bytes; where a decompiled line says `param_1 + 0x20` with `param_1` typed `undefined8*`, the real byte offset is `0x100`.

| Offset | Size | Meaning (evidence) |
|---:|---:|---|
| 0x000 | 8 | vptr = `0x947C8` (`CAIAgent2::vftable`) |
| 0x008 | 1 | `bInitialized`; set to 1 by slot +0x0 (`0x1FAF0`), back to 0 by slot +0x10 (`0x1FE50`); read by slot +0x18 |
| 0x010 | 8 | creature id (the `u64` argument of `New`/ctor; `param_2`) |
| 0x018 | 8 | opponent/target id (`param_1[3]`) |
| 0x020 | 8 | opponent `CAIAgent2*` (`param_1[4]`, set in slot +0x0 from `Get(targetId)`) |
| 0x028 | 8 | map/list of registered skill data keyed by id (`param_1[5]`, from `FUN_0x74090(creatureId)`); read by slot +0x160 via `FUN_0x74D50` |
| 0x030 | 8 | second per-creature container (`param_1[6]`, from `FUN_0x73010(creatureId)`) |
| 0x038 | 8 | `CSkillDataPool*` (alloc 0x60, vtable `0x9A6A8`/`FUN_0x72880`); released by destructor via its slot 0 |
| 0x048 / 0x050 / 0x058 | 8 each | three 0x88-byte containers built by `FUN_0x2DBA0` (`param_1[9..0xB]`); the +0x58 one receives the five tunables 0x44..0x48 in the ctor |
| 0x060 | 8 | `CSkillSetChooser*` (alloc 0x108, vtable `0x9A760`); its +0xF8 = -1, +0x100 = 0 |
| 0x068, 0x070, 0x0A0, 0x0A8(dword), 0x0B8 | - | zero-initialized scratch/handles |
| 0x0B0 | 8 | self-referential circular list node (alloc 0x38; `node->next = node->prev = node`); used by slot +0x150/+0x158 and cleared by slot +0x10 |
| 0x0D0 | 16+ | `std::wstring` `LEARNING_LOG_PATH` (SSO until len 7; size cap stored at +0xE0 = 7) |
| 0x0F8 / 0x0FC | 4 each | `MAX_TRY_COUNT` (INI `[AIAgent]`, default 3) and a second copy |
| 0x100 / 0x108 | 4 each | defaults 2 and 1 (battle/flow mode counters) |
| 0x10C | 4 | float `COMMON_ATTACK_FREQUENCY` (default 0.0) |
| 0x110 | 1 | bool `ENABLE_COMBO_SKILLS` (default 1) |
| 0x114 | 4 | float `ESCAPE_RULES_ENABLE_PROBABILITY` (default 1.0) |
| 0x118 | 4 | float `DEFENSIVE_RULES_ENABLE_PROBABILITY` (default 1.0) |
| 0x11C | 4 | float `QDECISION_EPSILON` (default 0.0) |
| 0x120 | 4 | float `BASIC_SKILL_RETURN_PROBABILITY` (default 1.0) |
| 0x124 | 4 | float `COMBO_SKILL_RETURN_PROBABILITY` (default 1.0) |
| 0x128 | 4 | float `MOVE_ACTION_RETURN_PROBABILITY` (default 1.0) |
| 0x12C | 4 | uint `DASH_EXEC_TIME_THRESHOLD` (default 300) |
| 0x130 | 4 | float `DASH_EXEC_REACT_PROBABILITY` (default 0.5) |
| 0x134 | 4 | float `DASH_EXEC_REACT_PROBABILITY_EQUAL_COND` (default 0.3) |
| 0x138 | 4 | float `DASH_EXEC_REAR_DASH_PROBABILITY` (default 0.2) |
| 0x140 | 4 | uint `ALLOW_DIFFICULTY_RESPOND_TO_SUMMONED` (default 1) |
| 0x144 | 4 | uint `ALLOW_DIFFICULTY_USE_SPIN_TO_TARGET` (default 1) |
| 0x148 | 1 | bool `SKILL_TRACE_LOG` (from `CINIReader::GetBool(L"AIAgent",L"SKILL_TRACE_LOG",0)`) |
| 0x150 | 8 | **`CAILogger*`** created by `FUN_0x2EFD0(new 0x4C8, creatureId)`. Returned by vtable +0x168. |
| 0x158 / 0x160 | 8 | zero scratch (used by slot +0x0 to hand `CQDecision`/rules to the logger at its +0x478..+0x498) |
| 0x15C | 4 | **busy/reference counter**: incremented at start of slot +0x148 (`0x23C20`) and around `0x23A10`-family calls, decremented at exit; `Delete` busy-waits until it is 0 |
| 0x1A0 | 16+ | `std::wstring` (`FUN_0x272E0`), used by slot +0x80 |
| 0x1C0, 0x180, 0x220 | 8 each | heap pointers deleted by destructor (`param_1[0x38]`, `[0x30]`, `[0x44]`) |
| 0x1A8, 0x208, 0x160 | - | STL containers cleaned by `FUN_0x29670(this+0x35)`, `FUN_0x29670(this+0x41)`, `FUN_0x28E00(this+0x2C)` |
| 0x1F8 | 1 | bool, zero in ctor |
| 0x200 | 16+ | second `std::wstring`, used by slot +0xA8 |
| 0x258 | 4 | zero in ctor |
| 0x260 | - | end of object |

### 2.2 `CAILogger` (the 0x4C8-byte subobject at `+0x150`)

| Offset | Meaning |
|---:|---|
| 0x000 | vptr = `CAILogger::vftable` @ `0x961C8` (methods at +0x000..+0x070; +0x078 onward is CRT/other data) |
| 0x008 | creature id passed to `FUN_0x2EFD0` (`-1` = global logger created by `FUN_0x2EE10`) |
| 0x010 | `std::wstring` name, default `L"AILogger"`, overwritten with `L"0x%I64x"` by vtable slot 0 |
| 0x038 / 0x039 / 0x03A | bool `devel` / `battle` / `qlearn` file channels (bits 0/1/2 of `GetLogModeFlag()` via logger vtable +0x70) |
| 0x03B | bool `DEVEL_LOG_PRINT_CONSOLE` (also `OutputDebugStringW`) |
| 0x040 | `std::wostream` devel log file |
| 0x148 | `std::wostream` battle log file |
| 0x250 | `std::ostream` qlearn log file |
| 0x358 | bool "battle log file created" guard |
| 0x360 / 0x388 | `std::wstring` battle / qlearn paths (built as `<name>/battle/`, `<name>/qlearn/`) |
| 0x420 | int level threshold: 0=VERBOSE,1=DEBUG,2=INFO,3=WARNING,4=ERROR,5=DISABLE (`[Logger] DEVEL_LOG_LEVEL`) |
| 0x428+ | `MAX_QLEARN_LOGGING_COUNT` limit state used by `FUN_0x305E0` |

### 2.3 Constructor `0x1EE50` (2699 bytes)

Sequence (all verified in disassembly):

1. `vptr = 0x947C8`, `+8 = 0`, `+0x10 = creatureId`, several fields zeroed.
2. Allocates a 0x38 self-linked list node at `+0xB0`.
3. Zeroes the `LEARNING_LOG_PATH` wstring at `+0xD0`, sets `+0xF8/+0xFC = 3`, `+0x100 = 2`, `+0x108 = 1`.
4. Allocates 0x4C8 for `CAILogger` and calls `0x2EFD0(this+0x150, creatureId)`; if allocation throws, MSVC `std::bad_alloc` is thrown via `_CxxThrowException`.
5. Allocates 0x60 `CSkillDataPool`, three 0x88 containers, and 0x108 `CSkillSetChooser`.
6. Builds a `CINIReader` and reads `[AIAgent] LEARNING_SERVER_MODE` (default `NORMAL`):
   - `USERLOG` → `learningMode(+0xCC)=1`
   - `QLEARN` → `=2` and reads `[AIAgent] LEARNING_LOG_PATH` (default `AI_LEARN/`) into `+0xD0`
   - `DIFFICULTY` → `=3` and also reads the learning log path
   - otherwise `=0`
   For modes 1/2/3 it calls logger vtable +0x70 (returns bits `devel|battle<<1|qlearn<<2`) and writes those bits to logger `+0x38/+0x39/+0x3A`.
7. Reads all tunables listed in the table above via `GetPrivateProfileIntW` / `CINIReader::GetBool` / `GetDouble`.
8. Seeds the process RNG with `srand((unsigned)time64(NULL))` — **every object construction re-seeds the global C runtime RNG** (relevant for deterministic replay).
9. Returns `this`.

The INI file is `<aiagent-data-path>\\AIAgent\\Configuration.ini` (`Configuration.ini` string at `0x9A870`, reader `FUN_0x79EA0`); exact API used for path composition is UNVERIFIED.

### 2.4 Destructor `0x1F910` / scalar deleting destructor `0x1F8E0`

`0x1F8E0(this, flags)` calls `0x1F910(this)` then, if `flags & 1`, `operator delete(this)`. `Free` and `Delete` both pass `flags=1`.

`0x1F910` resets vptr, clears `+8`, nulls `+0x20`, re-links the circular list at `+0xB0`, releases `CSkillDataPool` (slot 0), the three 0x88 containers (slot `+0x60`), `CSkillSetChooser` (slot `+0x10`), and `CAILogger` (slot `+0x68`), deletes heap pointers `+0x220`, `+0x1C0`, `+0x180`, cleans STL containers at `+0x208`, `+0x1A8`, `+0x160`, and destroys the `+0xD0` wstring. Note: it does **not** remove the object from the global id registry (only `Delete` does that).

---

## 3. Exported API — exact behavior (x64 ABI)

DLL exports (verified with `pefile`; ordinals 1–15). RVAs are DLL-relative; `RCX`, `RDX`, `R8`, `R9` are the first four integer/pointer arguments.

| Export | RVA | Trampoline | Arguments | Return | Exact behavior |
|---|---:|---:|---|---|---|
| `Delete` | 0x26F80 | →0x1C8E0 | `RCX` = creature id (`u64`) | void | Looks up registry bucket, destroys agent via vtable +0x190(this,1), unlinks from bucket + global list, deletes map node, decrements count. **Busy-waits** `while (*(int*)(agent+0x15C) != 0)` before destroying. If id not found, no-op. Enters/leaves global critical section. |
| `DeleteAll` | 0x26F90 | →0x1CB70 | none | void | Walks global doubly-linked list, calls vtable +0x190(agent,1) for every non-null agent, resets list head/tail to itself, count=0, resets bucket array to the sentinel, mask=7, size=8. **Does not acquire the critical section** (UNVERIFIED race safety). |
| `Free` | 0x26F50 | (inline) | `RCX` = `CAIAgent2**` (the daemon passes `creature+0x28`) | void | If `*RCX != 0`, calls `(**(**(void***)obj + 0x190))(obj, 1)`; then writes `*RCX = 0`. Does **not** touch the registry. |
| `Get` | 0x26F40 | →0x1C6C0 | `RCX` = creature id (`u64`) | `CAIAgent2*` (RAX) | If global init flag `0xB7FE0 == 0`, logs ERROR (Korean "InitCriticalSection이 호출되지 않아 Get() 함수가 동작하지 않습니다.") through global logger vtable +0x40 and returns NULL. Otherwise locks `0xB7FA0`, hashes id, searches bucket chain for key at node+0x10; if absent allocates 0x260 and calls ctor `0x1EE50` directly (not `New`), inserts into global list (`FUN_0x27490`) and bucket, returns object; if present returns `node+0x18`. |
| `New` | 0x26F10 | (inline) | `RCX` = creature id (`u64`) | `CAIAgent2*` (RAX) | `operator new(0x260)` then tail-call ctor `0x1EE50(obj, id)`. Returns NULL if allocation fails. **No registry insertion.** |
| `SetDataPath` | 0x26EE0 | →0x19C50 | `RCX` = `const wchar_t*` | void | Lazily constructs global `std::wstring` at `0xB8120` (guard `0xB8148`, `atexit` cleanup), then `operator=(path)`. |
| `SetLogPath` | 0x26ED0 | →0x19CD0 | `RCX` = `const wchar_t*` | void | Same pattern, global wstring at `0xB80F8`, guard `0xB814C`. |
| `LoadSharedData` | 0x26EF0 | →0x1A7E0 | none | void | Synchronous CSV/XML load: logs "데이터를 로딩 중입니다...", registers `ComboSkillData`, `SkillGroup` (`SKILLGROUP_`), `SkillAlias`, `SkillAliasXML`, `SkillFilter` (`SKILLFILTER_`), `DifficultyParams` (`DIFFICULTY_`), `Weight` CSVs with tags, logs success/failure per file and "데이터 로드가 완료되었습니다." Return value ignored by daemon. |
| `UnloadSharedData` | 0x26F00 | →0x1C250 | none | void | Clears global loader containers (`FUN_0x74170`, `FUN_0x730E0`, list at `0xB8318`), deletes registered data objects. |
| `GetVersion` | 0x26EC0 | (inline) | none | `const wchar_t*` | Returns pointer to `L"0.3.9.16"` at `.rdata:0x946D8`. |
| `snappy_*` | 0x1000..0x1230 | - | - | - | Bundled snappy 1.1.1.8 (not used by daemon). |

### 3.1 Registry hash and node format

`Get`/`Delete` hash the 64-bit id by splitting it into two 32-bit halves and applying the Park–Miller constants `m=0x7FFFFFFF`, `a=16807=0x41A7`, `q=m/a=127773=0x1F31D`, `r=m%a=2836=0xB14`:

```text
for half in (id & 0xFFFFFFFF, id >> 32):
    z = ldiv(half, 127773)
    h = z.rem*16807 - z.quot*2836
    if h < 0: h += 0x7FFFFFFF
idx = (h_lo ^ h_hi) & mask              ; mask = DAT_1800B83B0 (7 after reset)
if size <= idx: idx += (-1 - (mask >> 1))
bucket = DAT_1800B8390 + idx*0x10       ; {head, tail} pointers
walk chain: node[0]=next, node[8]=prev, node[0x10]=id(u64), node[0x18]=CAIAgent2*
found when node->id == id; end when node == DAT_1800B8378 (sentinel)
globals: 0xB8380 = count, 0xB8370 = std::list head, 0xB8378 = sentinel,
         0xB8390/0xB8398 = bucket vector begin/end, 0xB83B0 = mask, 0xB83B8 = size,
         0xB83CC = one-time-init guard, 0xB7FA0 = CRITICAL_SECTION, 0xB7FE0 = init flag
```

`FUN_0x26E50(0, 0)` (exported only indirectly through the DLL's init thunk) calls `DeleteAll` + `UnloadSharedData`, clears the init flag and deletes the critical section; `FUN_0x26E50(1, 0)` sets `HeapSetInformation(HeapCompatibilityInformation, 2)` and initializes the critical section.

---

## 4. The daemon's vtable +0x168 call — complete trace

### 4.1 What the daemon does (main exe RVA `0x13EC0`, `DuelBotCreature.cpp:0x54/0x5E/0x66`)

```text
13EDB  r8 = [creature+0x18]            ; creature id
13EEB  if [creature+0x28] != 0 -> log crash "createAIAgent failed" and skip
13F33  swprintf(local_98, L"0x%I64x", id)         ; main-exe helper 0x1AF40; 64-wchar buffer
13FAE  GetProcAddress(hAIAgent, "New")
14018  obj = New(id) ; [creature+0x28] = obj
14027  rdx = [obj] ; call [rdx+0x168] ; if result == 0 -> skip
14038  obj = [creature+0x28]; call [obj_vtable+0x168]   ; called a SECOND time
14045  rdx = &local_98 ; r8 = 0 ; r9 = [logger_vtable] ; rcx = logger
14053  call [r9]                                         ; logger->slot0(local_98, 0)
14056  return [creature+0x28]
```

The decompiled form is:

```c
puVar5 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 0x28) + 0x168))();
(**(code **)*puVar5)(puVar5, local_98, 0);
```

### 4.2 What `+0x168` actually is

`0x26E40` is two instructions:

```asm
26E40  mov rax, qword ptr [rcx + 0x150]
26E47  ret
```

So it **returns the `CAILogger*` subobject** created by the constructor. It does not load per-creature AI data, does not build a skill plan, and has no side effects. Confidence: HIGH (direct disassembly + ctor assignment `0x1EFA6`).

### 4.3 What the logger's slot 0 does (`0x2FC40`, 816 bytes)

`CAILogger::SetNameAndOpenLogs(this, wchar_t* name, wchar_t* optionalBasePath)`:

1. Computes `wcslen(name)`, assigns it to `this+0x10` (`FUN_0x299F0` = `std::wstring::assign`).
2. Calls `FUN_0x31890(this, out, 0)` to derive the timestamped log directory (global default from `FUN_0x2EEC0`, which returns `<aiagent-log-path>/devel` — the literal `L"aiagent/log/"` at `0x95C10` is the fallback).
3. If `devel` flag (`+0x38`) and log file not yet open (`+0x1C == 0`): builds `<base>/devel/<name>` (literal `L"devel/"` @`0x95DA0`), ensures the directory (`FUN_0x7F350`), opens an UTF-8-imbued `std::wostream` at `this+0x40`, and emits at **INFO** level via logger vtable +0x30: `"Open Devel Log : %s => %s \n"`.
4. If `battle` flag (`+0x39`): builds `<base>/battle/<name>` into `+0x360`, creates the directory.
5. If `qlearn` flag (`+0x3A`): builds `<base>/qlearn/<name>` into `+0x388`, creates the directory.
6. `optionalBasePath == 0` (the daemon passes 0) makes it use the configured log path.

Net effect in production: a per-creature log named `devel/0x<creatureId>` (plus battle/qlearn substreams) is created. DEVEL logs are disabled when `[Logger] DEVEL_LOG_LEVEL = DISABLE`, which matches the 0-byte files observed in `D:\\log\\DuelBotDaemon\\AIAgent\\devel\\`.

### 4.4 Where decisions actually happen

The skill plan is built earlier/later through other slots, not +0x168:

- **slot +0x0 (`0x1FAF0`)** `BeginBattle`: builds QDecision/rules/MoveHandler, pushes skill aliases via slot +0x198, writes internal pointers into the logger at +0x478..+0x498, then logs the battle banner through logger vtable +0x28 (DEBUG).
- **slot +0x8 (`0x1FAA0`)** is the variant called from `RoundReady` when the daemon has a target; it calls `Get(targetId)` and delegates to slot +0x0 with mode 2. `RoundReady` logs `DuelBotCreature.cpp:0xBF/0xC5` "AIAgent Initialize failed" if it returns false.
- **slot +0x10 (`0x1FE50`)** resets that state at round end.
- **slot +0x120 (`0x237E0`)** is a query used 120 times by the daemon to fill a 6-field skill-state struct (ids like 0x28/0x2A..0x31, 0x38..0x3F, 0x43, 0x4E/0x4F, 0xEB..0xED, 0xF1, 0xF3, 0x10E).
- **slot +0x148 (`0x23C20`)** is the actual per-tick decision engine: it logs the full skill trace, gates skills with `rand()` against the probabilities stored at +0x114/+0x118/+0x124/+0x130/+0x134/+0x138, uses `GetTickCount()` for timing, and writes the chosen skill/move into an output structure consumed by the daemon.
- **slot +0xC0 (`0x20D10+0x510`)** adjusts difficulty and logs the `Lv.%d(Tick %d)` line.

---

## 5. Observable log strings and levels

### 5.1 Logger level encoding (from `CAILogger::vftable @0x961C8`)

| Logger vtable offset | Function RVA | Level | Threshold check | File prefix | Console |
|---:|---:|---|---|---|---|
| +0x20 | 0x30020 | VERBOSE | `level < 1` | `[V] ` | `[V] %s >> %s\n` (`0x95E48`) |
| +0x28 | 0x30140 | DEBUG | `level < 2` | `[D] ` | `[D] %s >> %s\n` (`0x95E78`) |
| +0x30 | 0x30260 | INFO | `level < 3` | `[I] ` | `[I] %s >> %s\n` (`0x95EA8`) |
| +0x38 | 0x30380 | WARNING | `level < 4` | `[W] ` | `[W] %s >> %s\n` (`0x95ED8`) |
| +0x40 | 0x304B0 | ERROR | `level < 5` | `[E] ` | `[E] %s >> %s\n` (`0x95F08`) |
| +0x48 | 0x305E0 | special: create/rename learning log | - | - | `%s의 로그 파일(%s) 생성에 성공하였습니다.` / max-count error |

`level` is `*(int*)(logger+0x420)`; values 0..5 map to VERBOSE, DEBUG, INFO, WARNING, ERROR, DISABLE. `DEVEL_LOG_PRINT_CONSOLE` also routes through `OutputDebugStringW`.

**Source file/line for DLL-emitted AI log strings: UNVERIFIED / not recoverable** — the log calls pass only a format string and varargs (no `__FILE__`/`__LINE__`, unlike the daemon's own `FUN_0x35BD0`/`FUN_0x34FF0` calls which carry `L"DuelBotCreature.cpp"` + line). The only embedded source paths are for third-party asserts, e.g. `..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp` (`0x92550`) and the build root `e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\...`.

Daemon-side AI-related source lines (recovered, for context): `DuelBotCreature.cpp:0x54,0x5E,0x66` (createAIAgent), `0x88,0x8F` (deleteAIAgent), `0xBF,0xC5` (RoundReady Initialize failed), `0xEA,0xF3` (round start/finish), `0x8F6` (unexpected creature type).

### 5.2 Recovered log strings (full table)

Method: for each `.text` function, a RIP-relative wide-string load followed within 8 instructions by `call qword ptr [reg + 0x20/0x28/0x30/0x38/0x40]` was classified to the level above. 196 unique (string, level) pairs were found; the table lists the 173 AI-specific ones (RVA `0x92800..0x9A7FF`). A few entries are argument tokens (`TRUE`/`FALSE`) rather than format strings but are still visible in the logs. Strings are shown as UTF-8 (Korean messages preserved).

| Level | String RVA | Format string | Emitting function(s) |
|:---:|---:|---|---|
| I | 0x92848 | `'데이터를 로딩 중입니다...'` | 0x1A7E0 |
| I | 0x92890 | `'"%s" 파일을 CSV Loader에 \'%s\'태그로 등록하였습니다. '` | 0x1A7E0 |
| E | 0x928E0 | `'"%s" 파일을 읽는데 실패하였습니다. '` | 0x1A7E0 |
| I | 0x92940 | `"스킬 그룹 파일(%s)을 '%s'태그로 로드하였습니다. "` | 0x1A7E0 |
| I | 0x929C0 | `'"%s" 파일을 SkillAlias Loader에 \'%s\'태그로 등록하였습니다. '` | 0x1A7E0 |
| I | 0x92A60 | `"스킬 필터 파일(%s)을 '%s'태그로 로드하였습니다. "` | 0x1A7E0 |
| I | 0x92AE0 | `"난이도 설정 파일(%s)을 '%s'태그로 로드하였습니다. "` | 0x1A7E0 |
| I | 0x92B40 | `'"%s" 파일을 Weight Loader에 \'%s\'태그로 등록하였습니다. '` | 0x1A7E0 |
| I | 0x92B98 | `'데이터 로드가 완료되었습니다. '` | 0x1A7E0 |
| E | 0x92BC0 | `'InitCriticalSection이 호출되지 않아 Get() 함수가 동작하지 않습니다.'` | 0x1C6C0 |
| E | 0x92C30 | `'해당 스킬[%05d/%s/%s]을 등록하는데 실패하였습니다.'` | 0x1CD00 |
| E | 0x92C80 | `'- 이미 등록된 스킬이거나 Enumerations/*.inc 파일에 포함되지 않은 그룹일 수 있습니다.'` | 0x1CD00 |
| W | 0x92D00 | `'스킬 그룹 파일을 읽는 동안 예외처리가 발생하였습니다. (%s)'` | 0x88B40 |
| W | 0x92D50 | `'스킬 그룹 파일을 읽는 동안 오류가 발생한 것으로 보입니다.'` | 0x88C10 |
| E | 0x92D98 | `'스킬 그룹 파일을 읽는데 실패하였습니다.'` | 0x1CD00 |
| E | 0x92DE0 | `'해당 직업[%02d]의 스킬[%05d] 필터를 등록하는데 실패하였습니다.'` | 0x1D470 |
| W | 0x92E40 | `'스킬 필터 파일을 읽는 동안 예외처리가 발생하였습니다. (%s)'` | 0x88990 |
| W | 0x92E90 | `'스킬 필터 파일을 읽는 동안 오류가 발생한 것으로 보입니다.'` | 0x88A60 |
| E | 0x92ED8 | `'스킬 필터 파일과 인터페이스 버전이 맞지 않습니다.'` | 0x1D470 |
| E | 0x92F18 | `'최신 스킬 필터 파일로 업데이트가 필요합니다.'` | 0x1D470 |
| E | 0x92F50 | `'스킬 필터 파일을 읽는데 실패하였습니다.'` | 0x1D470 |
| E | 0x92F80 | `"'%s'파일로부터 난이도[%05d]를 등록하는데 실패하였습니다."` | 0x1E370 |
| W | 0x92FD0 | `'난이도 설정 파일을 읽는 동안 예외처리가 발생하였습니다. (%s)'` | 0x88770 |
| W | 0x93020 | `'난이도 설정 파일을 읽는 동안 오류가 발생한 것으로 보입니다.'` | 0x88840 |
| E | 0x93068 | `'난이도 설정 파일과 인터페이스 버전이 맞지 않습니다.'` | 0x1E370 |
| E | 0x930A8 | `'최신 난이도 설정 파일로 업데이트가 필요합니다.'` | 0x1E370 |
| E | 0x930E0 | `'난이도 설정 파일을 읽는데 실패하였습니다.'` | 0x1E370 |
| D | 0x93610 | `'* Battle Begin [0x%016x] vs [0x%016x]'` | 0x1FAF0 |
| D | 0x93660 | `'***************************************************************************'` | 0x1FAF0 |
| E | 0x93700 | `'콤보 스킬을 등록하기 전에 사용 될 스킬 정보가 입력되지 않았습니다. SkillData를 먼저 등록 해주세요.'` | 0x202C0 |
| E | 0x937B0 | `'학습을 위한 난이도 설정 중 에러가 발생하였습니다. 기본 난이도 설정으로 동작합니다.'` | 0x20D10 |
| D | 0x93810 | `'* Difficulty Setting : Lv.%d(Tick %d) (%d/%f/%f/%f/%f/%f)'` | 0x20D10 |
| I | 0x938D8 | `'CHANGE WEIGHT FILE : %s(%s)'` | 0x21300 |
| I | 0x93968 | `'학습 대상 난이도 파일을 읽었습니다. [%s] '` | 0x21300 |
| I | 0x939A0 | `'학습 대상 난이도 파일을 읽지 못하였습니다. [%s] '` | 0x21300 |
| I | 0x93A10 | `'학습 상대 난이도 파일을 읽었습니다. [%s] '` | 0x21300 |
| I | 0x93A48 | `'학습 상대 난이도 파일을 읽지 못하였습니다. [%s] '` | 0x21300 |
| E | 0x93C00 | `'현재 ID[%d]의 이동 스킬이 SkillGroup 또는 Inc 파일에 존재하지 않습니다.'` | 0x21300 |
| W | 0x93C80 | `'콤보 스킬 데이터 파일을 읽는 동안 예외처리가 발생하였습니다. (%s)'` | 0x885B0 |
| W | 0x93CD0 | `'콤보 스킬 데이터 파일을 읽는 동안 오류가 발생한 것으로 보입니다.'` | 0x88680 |
| E | 0x93D20 | `'콤보 스킬 데이터 파일과 인터페이스 버전이 맞지 않습니다.'` | 0x22700 |
| E | 0x93D68 | `'최신 콤보 스킬 데이터 파일로 업데이트가 필요합니다.'` | 0x22700 |
| E | 0x93DA8 | `'콤보 스킬 그룹 파일을 읽는데 실패하였습니다.'` | 0x22700 |
| E | 0x93DF0 | `'"%s"와 "%s" 대결을 위한 Weight 데이터가 존재하지 않습니다.'` | 0x23380 |
| I | 0x93E50 | `'외부에 의해 지정된 Weight Data를 할당하였습니다.'` | 0x23380 |
| E | 0x93EA0 | `'등록된 스킬[%05d]이 스킬 그룹 내 존재 하지 않습니다.'` | 0x235F0 |
| E | 0x93EF0 | `'SkillData가 존재하지 않는 것 같습니다. SkillData 등록 및 SyncSkillSetBroker를 먼저 호출해 주세요.'` | 0x238E0 |
| D | 0x93F90 | `'==================================================='` | 0x23C20 |
| D | 0x94000 | `'CURRENT SKILL [%s\t : %05d], FLOWSTEP = %d'` | 0x23C20 |
| D | 0x94060 | `'CURRENT SKILL (%s) [%s\t : %05d], FLOWSTEP = %d'` | 0x23C20 |
| D | 0x940C0 | `'CURRENT MOVE  [%s\t : %05d]'` | 0x23C20 |
| D | 0x940F8 | `'TRUE'` | 0x5A6D0,0x5CEE0 |
| D | 0x94108 | `'FALSE'` | 0x4D650,0x5CEE0 |
| D | 0x94120 | `'UPDATED SKILL [%s\t : %05d]> AVAILABLE(%5s), COOLDOWN(%5s), EFFECTIVE(%5s), IN_USE(%5s), CHOOSABLE(%5s)'` | 0x23C20 |
| D | 0x941F0 | `'---------------------------------------------------'` | 0x23C20 |
| D | 0x94258 | `'CHOOSED SKILL ACTION : %s'` | 0x23C20 |
| D | 0x94290 | `'CHOOSED MOVE ACTION  : %s'` | 0x23C20 |
| D | 0x942E8 | `'EXTRACT RESULT : %s(%d)'` | 0x23C20 |
| D | 0x94320 | `'CANCELED COMBO SKILL %05d(%10s) : LV_%02d'` | 0x23C20 |
| D | 0x94380 | `'%d TRIED COMBO SKILL %05d(%10s) : LV_%02d'` | 0x23C20 |
| D | 0x944F0 | `'SKIPPED COMBO BY PROBABILITY %10s(%05d) : LV_%02d'` | 0x23C20 |
| D | 0x94560 | `'NO SPELT SKILL (DELAYED - %10s(%05d) : LV_%02d)'` | 0x23C20 |
| E | 0x945C0 | `'Set Hold! [%d] => %d %d'` | 0x23C20 |
| D | 0x94610 | `'SPELT MOVE (%05d)'` | 0x23C20 |
| D | 0x94650 | `'SKIPPED MOVE BY PROBABILITY (%05d)'` | 0x23C20 |
| D | 0x94698 | `'NO SPELT SKILL (EMPTY QUEUE)'` | 0x23C20 |
| I | 0x95DB0 | `'Open Devel Log : %s => %s \n'` | 0x2FC40 |
| I | 0x95E08 | `'Close Devel Log %s \n'` | 0x2F9F0,0x2FF70 |
| V | 0x95F28 | `'%s의 로그 파일(%s) 생성에 성공하였습니다.'` | 0x305E0 |
| E | 0x95F60 | `'학습로그 생성에 실패하였습니다. 학습로그 생성 허용치를 넘었습니다. [Max:%d]'` | 0x305E0 |
| I | 0x95FC0 | `'%s=>%s의 로그 파일명 변경. '` | 0x31070 |
| D | 0x962B0 | `'[NEW_MOVE] ESCAPE_CORNER: 오류검사 장판안으로 걸어들어감'` | 0x34FD0 |
| D | 0x96430 | `'[NEW_MOVE] MOVE_TO_TARGET: 오류검사 장판안으로 걸어들어감'` | 0x368C0 |
| D | 0x966D0 | `'[NEW_MOVE] SIDE STEP: 오류검사 장판안으로 걸어들어감'` | 0x390E0 |
| D | 0x96780 | `'[NEW_MOVE] SPIN TO TARGET: 오류검사 장판안으로 걸어들어감'` | 0x39860 |
| D | 0x968C0 | `'스킬:%s, TICK:%d, SP:%d, EnemyStep:%d\n'` | 0x3E190 |
| D | 0x96910 | `'[스킬 시전 시간 테스트] %s, %i, %i'` | 0x3E770 |
| D | 0x96950 | `'[스킬 시전 시간 테스트 - 관통 스킬] %s, %i, %i'` | 0x3E770 |
| D | 0x969B0 | `'[IsDangerZone] Ground Skill = %d'` | 0x40350 |
| D | 0x96A00 | `'[IsDangerZone] Danger skill = %d'` | 0x40350 |
| D | 0x96A50 | `'[IsDangerZone] Ground Simultaenous Skill = %d'` | 0x40350 |
| D | 0x96AB0 | `'[IsDangerZone] Danger simultaenous skill = %d'` | 0x40350 |
| D | 0x96B20 | `'[상대 딜링 콤보 방어]'` | 0x43B60 |
| D | 0x96BD0 | `'[스킬 업데이트 기간] ==================='` | 0x45170 |
| D | 0x96C28 | `'이동가능'` | 0x45170 |
| D | 0x96C40 | `'[CURRENT Character Status] %s <%i, %i> <TIME TICK:%i>'` | 0x45170 |
| D | 0x96CB0 | `'[CURRENT Character Status] LINK: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x96D20 | `'[CURRENT Character Status] DOWN: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x96D90 | `'[CURRENT Character Status] STUN: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x96E00 | `'[CURRENT Character Status] KNEEL: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x96E70 | `'[CURRENT Target Status] %s <%i, %i> <TIME TICK:%i>'` | 0x45170 |
| D | 0x96EE0 | `'[CURRENT Target Status] LINK: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x96F40 | `'[CURRENT Target Status] DOWN: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x96FA0 | `'[CURRENT Target Status] STUN: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x97000 | `'[CURRENT Target Status] KNEEL: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x97070 | `'[CURRENT Target Status] AIR01: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x970E0 | `'[CURRENT Target Status] AIR02: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x97150 | `'[CURRENT Target Status] AIR03: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x971C0 | `'[DefendDeadlyAttackRule] Selected Skill: %s, Move: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x97250 | `'[RunCatchingSkill] Selected Skill: %s, Move: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x972D0 | `'[EscapeManagementRule] Selected Skill: %s, Move: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x97360 | `'[RunActionFlash] Selected Skill: %s, Move: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x973E0 | `'[RunActionHide] Selected Skill: %s, Move: %s <TIME TICK:%i>'` | 0x45170 |
| D | 0x97460 | `'[DefensiveRule] Selected Skill: %s, Move: %s <TIME TICK:%i>'` | 0x45170,0x469D0 |
| D | 0x974D8 | `'[뒤구르기Sensing-01] 남은시간: %i'` | 0x45170 |
| D | 0x97510 | `'[DefensiveRule] Target Powerful Skill : %s, Defend Immune State'` | 0x469D0 |
| D | 0x97590 | `'[DefensiveRule] Target Powerful Skill : %s'` | 0x469D0 |
| D | 0x975F0 | `'[상대방이 태풍 - 무적상태 - 회피 이외에는 아무행동도 하지 말자]'` | 0x47130 |
| D | 0x97640 | `'[뒤구르기 Catching] 남은시간:%i, 거리:%i'` | 0x48290 |
| D | 0x97680 | `'[뒤구르기 Catching] CATCHING SKILL %i'` | 0x48290 |
| D | 0x976D0 | `'[뒤구르기 Catching] 상대방이 뒤구르기를 선택 STEP1. 남은시간:%i, 거리:%i'` | 0x48290 |
| D | 0x97740 | `'[뒤구르기 Catching] 상대방이 뒤구르기를 선택 STEP1-1. 남은시간:%i, 거리:%i, SkillIdx:%i'` | 0x48290 |
| D | 0x977D0 | `'[뒤구르기 Catching] 상대방이 뒤구르기를 선택 STEP2. 남은시간:%i, 거리:%i'` | 0x48290 |
| D | 0x97840 | `'[뒤구르기 Catching] Catching 스킬 후보군. 남은시간:%i, 거리:%i, SkillName:%s, Available:%s, Cool:%s, Effective:%s'` | 0x48290 |
| D | 0x97910 | `'[뒤구르기 Catching] 뒤구르기에 대응하기 위해 특정 스킬 선택. 남은시간:%i, 거리:%i'` | 0x48290 |
| D | 0x97B20 | `'[평타 - 나무토막 선택]'` | 0x49A00 |
| D | 0x97B40 | `'[공중 테스트] MID1:%s / TIME:%i, MID2:%s\t/ TIME: %i, MID3:%s / TIME:%i'` | 0x49A00 |
| D | 0x97BC8 | `'[공중 테스트] MIDAIR03 - 거미줄 투척'` | 0x49A00 |
| D | 0x97C00 | `'[공중 테스트] MIDAIR01 - 거미줄 투척'` | 0x49A00 |
| D | 0x97C38 | `'[다운 테스트] DOWN:%s / TIME:%i'` | 0x49A00 |
| D | 0x97C70 | `'[은신시 뇌전살 심장찌르기 콤보 01-01]'` | 0x49A00 |
| D | 0x97CA8 | `'[은신시 뇌전살 심장찌르기 콤보 01-02]'` | 0x49A00 |
| D | 0x97CE0 | `'[은신시 뇌전살 심장찌르기 콤보 01-03]'` | 0x49A00 |
| D | 0x97D18 | `'[은신시 뇌전살 심장찌르기 콤보 02-01]'` | 0x49A00 |
| D | 0x97D50 | `'[은신시 뇌전살 심장찌르기 콤보 02-02]'` | 0x49A00 |
| D | 0x97D88 | `'[은신시 뇌전살 심장찌르기 콤보 02-03]'` | 0x49A00 |
| D | 0x97DD0 | `'[암살자콤보] 02 %i 딜링 시도 시 시간 <RemainTime: %d,arrInterval: %i> <OwnerSP: %d arrRequiredSP: %d>, 선택여부: %s\n'` | 0x4C9E0 |
| D | 0x97EA0 | `'[GetMezzExtensionRule] Remain Time: %i [END]'` | 0x4CFA0 |
| D | 0x97F00 | `'[COMBO-DEBUG / CURRENT TARGET STATUS] LINK:%s/%ims DOWN:%s/%ims KNEEL:%s/%ims STUN:%s/%ims MIDAIR1:%s/%ims MIDAIR2:%s/%ims MIDAIR3:%s/%ims <TIME TICK:%i>'` | 0x4D650,0x5CEE0 |
| D | 0x98040 | `'[COMBO-DEBUG / SKILL STATUS] %s , AV:%s, COOL:%s, EFF:%s <TIME TICK:%i>'` | 0x4D650,0x5CEE0 |
| D | 0x98270 | `'[TEST: 상태 이상 연장 - 01] %i'` | 0x4E120 |
| D | 0x982A8 | `'[TEST: 상태 이상 연장 - 02] %i'` | 0x4E120 |
| D | 0x982E0 | `'[TEST: 상태 이상 연장 - 03] %i'` | 0x4E120 |
| D | 0x984C0 | `'[역사내력상태] 남은 내력: %i'` | 0x540B0 |
| D | 0x984F0 | `'[GetMezzExtensionRule] 장악을 기달리자 Remain Time: %i, Selected Skill: %s, Move: %s <TIME TICK:%i>'` | 0x540B0,0x55C30 |
| D | 0x985B0 | `'[GetMezzExtensionRule] Remain Time: %i, Selected Skill: %s, Move: %s <TIME TICK:%i>'` | 0x540B0,0x55C30 |
| D | 0x98890 | `'[TACTICAL_MODE] Run Tactics - 고양이 봉인'` | 0x56E10 |
| D | 0x988E0 | `'[TACTICAL_MODE] Run Tactics - 고양이 흡공 시도 시작'` | 0x56E10 |
| D | 0x98940 | `'[TACTICAL_MODE] Run Tactics - 고양이 흡공'` | 0x56E10 |
| D | 0x98990 | `'[TACTICAL_MODE] Run Tactics - 고양이 흡공 - 봉인 쿨타임 대기'` | 0x56E10 |
| D | 0x989F8 | `'[기공사 테스트] 발이 얼었음'` | 0x56E10 |
| D | 0x98A20 | `'[기공사 테스트] 이탈 사용'` | 0x56E10 |
| D | 0x98A40 | `'[기공사 테스트] 전신보 사용'` | 0x56E10 |
| D | 0x98A90 | `'[기공사 테스트] 얼음감옥 사용'` | 0x56E10 |
| D | 0x98AC0 | `'[화염폭발 테스트] 화염폭발 조건 만족: 기절시간=%i / 그로기시간=%i / 거리=%i'` | 0x56E10 |
| D | 0x98B30 | `'[기공사 공중 테스트] MIDAIR1:%i, MIDAIR2:%i, MIDAIR3: %i'` | 0x56E10 |
| D | 0x98BB0 | `'[기공사 냉기 테스트] 동상:%s, 동상 Stack:%i, 결빙:%s, 기절:%s, 그로기:%s, 기절시간:%i, 그로기시간:%i, 거리:%i, 사정거리:%i, 자세:%s'` | 0x59320 |
| D | 0x98D00 | `'[기공사 냉기 테스트] 반드시 충격파를 넣어야 하는 상황'` | 0x59320 |
| D | 0x98DA0 | `'[기공사 냉기 테스트] CASE 06 %s'` | 0x59320 |
| D | 0x98F80 | `'[MEZZ EXTENSION] TARGET: STUN %i <TIME TICK %i>'` | 0x5A6D0 |
| D | 0x98FE0 | `'[MEZZ EXTENSION] TARGET: STUN %i - SKILL SELECTION:%s <TIME TICK %i>'` | 0x5A6D0 |
| D | 0x99070 | `'[MEZZ EXTENSION] TARGET: KNEEL %i <TIME TICK %i>'` | 0x5A6D0 |
| D | 0x99170 | `'[MEZZ EXTENSION] TARGET: DOWN %i <TIME TICK %i>'` | 0x5A6D0 |
| D | 0x99260 | `'[COMBO-DEBUG / 후퇴] <TIME TICK %i>'` | 0x5A6D0 |
| D | 0x992B0 | `'[COMBO-DEBUG / 후퇴] bIsEnableInitiate:%s, bIsRunningCombo:%s, bTargetAbnormal:%s, bNotUseStun:%s, bNotUseKneel:%s'` | 0x5A6D0 |
| E | 0x99540 | `'Weight 파일과 Feature의 크기가 맞지 않습니다. 새로운 학습 데이터가 필요합니다.'` | 0x5EA60 |
| E | 0x99670 | `'SOUL   SUB_STUN : %d \n'` | 0x637D0 |
| D | 0x99798 | `'[기권사 테스트] 내공집중 5단계'` | 0x637D0 |
| D | 0x997C0 | `'[기권사] 상태이상 테스트 - 상대 공중 - 권격: %i, 대지파동:%s, 섬격권:%s, 승룡격:%s, 다리걸기:%s, 태세전환:%s, 빙백한포:%s, 광한지:%s'` | 0x637D0 |
| D | 0x99980 | `'[기권사] 상태이상 테스트 - 기격 - 공중: %i, %i, %i'` | 0x637D0 |
| D | 0x99B80 | `'[소환사_꽃가루테스트] TEST03'` | 0x65C00 |
| D | 0x99BA8 | `'[상대방 은신했음]'` | 0x65C00 |
| D | 0x99BC0 | `'[소환수 공격받음] 웅크리기 시전'` | 0x65C00 |
| D | 0x99BE8 | `'[소환사_꽃가루테스트] TEST01 - 이동취소'` | 0x65C00 |
| D | 0x99C20 | `'[소환사_꽃가루테스트] TEST02 - 이동취소'` | 0x65C00 |
| D | 0x99E00 | `'[린검사: 상태 이상 연장-01] 기절:%s/%i, 그로기:%s/%i, 다운:%s/%i'` | 0x68420 |
| D | 0x99E70 | `'[린검사: 상태 이상 연장-02] 기절:%s/%i, 그로기:%s/%i, 다운:%s/%i'` | 0x6CEF0 |
| D | 0x99EE0 | `'[린검사: 상태 이상 연장-04] 기절:%s/%i, 그로기:%s/%i, 다운:%s/%i'` | 0x6CEF0 |
| D | 0x99F48 | `'[린검사: 상태 이상 연장] 선택된 스킬:%s'` | 0x6CEF0 |
| D | 0x9A120 | `'[TACTICAL_MODE] SUMMONED MEZZ - 고양이를 흡공하는 단계'` | 0x6E2F0 |
| D | 0x9A180 | `'[TACTICAL_MODE] SUMMONED MEZZ - 고양이를 봉인하는 단계'` | 0x6E2F0 |
| D | 0x9A2C0 | `'[주술사 테스트] 진공참을 실행 중이거나 공중: %i, %i, %i'` | 0x6F210 |
| D | 0x9A3D0 | `'[주술사 테스트] AIR01 - 공중이므로 결계를 날려주자: %i, %i, %i'` | 0x6F210 |

**Count: 173 unique (level,string) pairs in the AI string range.** Some strings are reached from several functions (listed comma-separated). Strings at `0x9A8B0+` are misaligned UTF-16 artifacts of inline string constants and are omitted.

---

## 6. Can a stub DLL satisfy the daemon?

### 6.1 Minimum that must exist

Confirmed `GetProcAddress` names in the daemon: `GetVersion`, `SetDataPath`, `SetLogPath`, `LoadSharedData` (startup, `DuelBotDaemon.cpp.c:173/208/211/213`) and `New`, `Free` (per creature, `DuelBotCreature.cpp.c:1951/2008`). `Get`, `Delete`, `DeleteAll`, `UnloadSharedData`, `snappy_*` are exported but **no direct daemon call was found** in the decompiled daemon (UNVERIFIED for other modules).

| Export | Stub requirement |
|---|---|
| `GetVersion` | Must return a non-NULL `wchar_t*` whose **last 7 characters are exactly `0.3.9.16`** (daemon compares from the end; image literal `0xA7588`). Returning static `L"0.3.9.16"` is sufficient. Otherwise startup aborts with `DuelBotDaemon.cpp:314/332`. |
| `SetDataPath`, `SetLogPath`, `LoadSharedData` | Return values are ignored; no-op stubs are undetectable from daemon logs. For fidelity, emit the daemon's own lines 304/305/343 in order (those are daemon-side, not DLL-side) and optionally sleep to match the 5–20 s load delay. |
| `New(id)` | If it returns **NULL**, `createAIAgent` skips the vtable work and returns NULL (guarded), and `RoundReady` guards `param_1[5] != 0`. So a NULL-returning stub will not immediately fault in the paths inspected, but **no AI exists**: every skill query at vtable +0x120 is skipped, no skill/move is selected, and duels become non-functional or degenerate. UNVERIFIED whether some other daemon path dereferences the pointer unconditionally. |
| `New(id)` returning an object | Must return a non-NULL pointer to memory with a readable vptr. Required slots for observed daemon traffic: **+0x168** (must return non-NULL; its result's **slot 0** is called with `(wchar_t* idString, 0)`), **+0x8** and **+0x10** (battle initialize/reset, called by `RoundReady`), **+0xC0** (difficulty, called by `RoundReady` on self and up to 4 opponents), **+0x120** (called ~120x with skill ids), **+0x170** and then +0x168→logger **+0x50** (log-close path in `DuelBotCreature.cpp.c:5907`), and **+0x190** (used by `Free`). Slots +0x18/+0x20/+0x28/+0x30/+0x148/+0x1A8 etc. are needed only if the stub's own implementations call into them. |
| `Free(CAIAgent2**)` | Must dereference the argument, call the object's +0x190 destructor (or simply free and ignore if a static object is used), then write NULL through the argument. Daemon sets `creature+0x28 = 0` itself afterwards too. |
| `Get/Delete/DeleteAll` | Safe to export as stubs (NULL / no-op) if nothing else calls them; UNVERIFIED for third parties. |

### 6.2 Behavior a stub would be missing

1. **All AI decisions**: the main decision engine `0x23C20` (slot +0x148) — skill and move selection, combo handling, escape/defensive rules, probability gates seeded by `srand`, difficulty adaptation — is gone.
2. **All shared data**: `LoadSharedData` fills 81 `WEIGHT_*` entries plus skill alias/group/filter/combo/difficulty CSV/XML tables under `AIAgent\`; a no-op stub leaves every learned weight at its compiled-in default.
3. **Per-creature state**: registry keyed by id (`Get`/`Delete`), learning log files, and the cross-agent queries via slot +0x138/`Get` no longer work.
4. **Observability**: the 173 AI log strings in §5.2 disappear. Production `AIAgent\\devel\\*.log` files would be absent/empty (they are already empty when `DEVEL_LOG_LEVEL=DISABLE`, so this may be invisible in those logs).
5. **Timing**: `LoadSharedData` takes 5–20 s in production; a no-op stub changes startup timing.

**Full behavioral equivalence of a stub with the real DLL is UNVERIFIED (not attempted).**

---

## 7. Explicitly UNVERIFIED items

- Whether a distinct `IAIAgent` / `IAILogger` vtable exists at runtime (only their RTTI names were located; no vtable pointer scan hit).
- Exact C++ signatures and argument semantics of LOW/MED-confidence slots in §1 (inferred from decompiler signatures and call sites only).
- Source file/line for DLL log strings (logger methods take only format + varargs).
- Whether the daemon (or another module) ever calls `Get`, `Delete`, `DeleteAll`, `UnloadSharedData` directly.
- Whether a NULL-returning `New` is safe on *every* daemon path (only the paths in `DuelBotCreature.cpp.c` were traced).
- Exact `LoadSharedData` file load order and which Windows file APIs it uses internally.
- Thread-safety of `DeleteAll` (it does not take the global critical section) and whether the busy-wait on `+0x15C` can deadlock.
- Whether `slot +0x160`'s returned object at `element+0x28` is a skill-data record (function `FUN_0x74D50` was not fully typed).
- Whether the `0x947B0/0x947B8` qwords preceding the vtable are meaningful RTTI data or unrelated adjacent tables.
- Any runtime behavior dependent on `HeapSetInformation` flags set by the DLL's init thunk `0x26E50`.

---

## 8. Ten most important findings

1. **Vtable +0x168 is `0x26E40`: `return this->logger;`** — a 2-instruction getter for the `CAILogger*` at object offset `0x150`; it does not load AI data or build a skill plan. (Confirmed by disassembly.)
2. The object is a **0x260-byte `CAIAgent2`** with vtable at `0x947C8` (57 slots, `+0x000..+0x1C0`) and RTTI `.?AVCAIAgent2@@` at `0xB6890`.
3. The daemon formats `L"0x%I64x"` from the creature id and calls the logger's **slot 0 (`0x2FC40`)** with it and `0`, which **names the per-creature logger and opens devel/battle/qlearn log files** under `<aiagent-log-path>`.
4. `New` (`0x26F10`) only allocates + constructs; `Get` (`0x1C6C0`) is a **creating lookup in a global hash registry** (Park–Miller hash on both 32-bit halves of the id, bucket table at `0xB8390`, sentinel `0xB8378`, count `0xB8380`).
5. `Delete` (`0x1C8E0`) destroys through vtable **+0x190** with flags=1, but first **busy-waits on the object's `+0x15C` counter**; `DeleteAll` (`0x1CB70`) destroys all registry entries and resets mask=7/size=8 without taking the critical section.
6. `Free` (`0x26F50`) takes a **pointer-to-pointer** (`CAIAgent2**`), calls the scalar deleting destructor, and nulls the slot — it does not unregister the object.
7. **Real AI decisions are at +0x120 (`0x237E0`, skill-state query, 120 daemon call sites) and +0x148 (`0x23C20`, main plan/selection engine)**, not at +0x168; +0x8/+0x10 are battle init/reset, +0xC0 is difficulty adjustment.
8. The constructor reads `[AIAgent] LEARNING_SERVER_MODE` into a mode enum at `+0xCC` (0 NORMAL, 1 USERLOG, 2 QLEARN, 3 DIFFICULTY) and ~20 tunables from `AIAgent\\Configuration.ini`, then **re-seeds `srand()` from `_time64()` on every object construction**.
9. The logger (`0x4C8` bytes, vtable `0x961C8`) has level methods at **+0x20..+0x40 = V/D/I/W/E** with thresholds 1..5 and a `DISABLE` value 5; **173 AI log format strings** with RVA and level were recovered (§5.2). No source file/line is passed for DLL logs.
10. A stub can satisfy startup with `GetVersion`→`L"0.3.9.16"` and no-op path/data setters, but to avoid breaking creature creation it must supply a conforming vtable (at minimum +0x8, +0x10, +0x120, +0x168, +0x170, +0xC0, +0x190 and a logger with slots 0 and +0x50); all learned behavior would still be missing (UNVERIFIED equivalence).
