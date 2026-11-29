# AIAgentDLL.dll — shared-data loading (reverse engineering report)

Target: `D:\service\DuelbotDaemon\bin\AIAgentDLL.dll` — image base `0x180000000`.
All addresses below are RVAs unless prefixed `0x1800...` (VA). Production data is `D:\service\DuelbotDaemon\AIAgent\` (read only).
Sources: Ghidra pseudo-C in `decomp\AIAgent\*.c`, annotated disassembly (`showfn.py --dll AIAgentDLL <rva>`), `functions.tsv`, prior notes `REPORT_data_dll.md` §2.

---

## 1. Exported functions — signatures and ABI (x64 MSVC)

Exports (from PE export table, address = RVA):

| RVA | Export | Body | Signature (reconstructed) | Return |
|---|---|---|---|---|
| `0x26EC0` | `GetVersion` | inline (2 insns) | `const wchar_t* GetVersion(void)` | `RAX` = pointer to `L"0.3.9.16"` (`lea rax,[rip+0x6d811]` at `0x26EC0`, `ret` at `0x26EC7`). No args. |
| `0x26ED0` | `SetLogPath` | `jmp 0x19CD0` | `void* SetLogPath(const wchar_t* path)` | Tail-jumps to `std::wstring::assign` (`0x299F0`), so `RAX` = pointer to the global log-path `std::wstring` at `0x1800B80F8`. Daemon ignores it. |
| `0x26EE0` | `SetDataPath` | `jmp 0x19C50` | `void* SetDataPath(const wchar_t* path)` | Same: `RAX` = pointer to global data-path `std::wstring` at `0x1800B8120`. Ignored by daemon. |
| `0x26EF0` | `LoadSharedData` | `jmp 0x1A7E0` | `void LoadSharedData(void)` | No args. Body is `void FUN_18001a7e0(void)`, size 5829 bytes. `RAX` not deliberately set; caller ignores. |
| `0x26F00` | `UnloadSharedData` | `jmp 0x1C250` | `void UnloadSharedData(void)` | Size 1125 bytes. Clears pools/maps; `RAX` undefined. |

Calling convention: standard Windows x64 — RCX/RDX/R8/R9 for first four integer/pointer args, XMM0–XMM3 for floats, 32-byte shadow space allocated by caller, 16-byte stack alignment on entry to call, return in RAX/XMM0; callee preserves RBX, RBP, R12–R15 and XMM6–XMM15. The export thunks are plain `jmp`s (no extra prologue). The daemon calls these via `GetProcAddress`, not via the IAT (`REPORT_data_dll.md` §2.1). `SetDataPath` and `SetLogPath` are called in that order, then `LoadSharedData`; all return values ignored (`DuelBotDaemon.cpp.c:208-214`).

Globals set by the path setters:

* `SetDataPath` (`0x19C50`): lazy-init flag `0x1800B8148`, `std::wstring` at `0x1800B8120` (buf), size `0x1800B8130`, capacity `0x1800B8138`, `atexit` destructor thunk at `0x83758` with argument `0x180089F20`.
* `SetLogPath` (`0x19CD0`): lazy-init flag `0x1800B814C`, `std::wstring` at `0x1800B80F8`, size `0x1800B8108`, capacity `0x1800B8110`, destructor `0x180089EE0`.
* If `SetDataPath` was never called, `FUN_180079C70` (`0x79C70`) builds the default: `GetCurrentDirectoryW(0x200, buf)` + `L"\\"` (literal at `0x180095F24`) + `L"aiagent/"` and stores it into the same global. If `SetLogPath` was never called, `FUN_18002EEC0` (`0x2EEC0`) returns `L"aiagent/log/"`.

---

## 2. Exact ordered sequence of files opened by LoadSharedData

### 2.1 Common path construction

`FUN_180079EA0` (`0x79EA0`, `CINIReader` ctor) creates `dataPath + L"Configuration.ini"` using `FUN_18007A8B0` (`0x7A8B0` = `std::wstring::append`, no separator inserted). `FUN_18007A4B0` (`0x7A4B0`) enumerates **all** sections and keys of that INI via `GetPrivateProfileSectionNamesW` (buffer `0x1000` wchar) and `GetPrivateProfileSectionW` (buffer `0x1000` wchar), splitting each line at `L"="` with `FUN_18007E550`, into `std::map<std::wstring, std::vector<std::wstring>>` on the stack.

For every key, the value is fetched with `GetPrivateProfileStringW(section, key, NULL, ...)` through `FUN_18007A3C0` (`0x7A3C0`), then prepended with the data path via `FUN_18002AFB0` (`0x2AFB0` → `FUN_1800297C0`): `fullPath = dataPath + INI_value`. All production INI values are relative paths beginning with the sub-directory name and using `/` separators, e.g. `skillalias/critical_skill_alias.csv`.

Deduplication: every section loop first calls `FUN_180029CE0` (`0x29CE0`, map find) on a global map; if the **INI key string** already exists, the file is skipped entirely. New entries are inserted with `FUN_180027550` (`0x27550`, `map::operator[]`).

### 2.2 Section order (hardcoded in code)

`FUN_18001A7E0` processes sections in this exact order:

1. `[ComboSkillData]` (outer `do … while (lVar22 < 1)`, i.e. one array entry: `L"ComboSkillData"` at `0x1800B857E`/`rsp+0x58`)
2. `[SkillGroup]`
3. `[SkillAlias]`
4. `[SkillAliasXML]`
5. `[SkillFilter]`
6. `[DifficultyParams]`
7. `[Weight]` — when its key iterator reaches end, the function logs `데이터 로드가 완료되었습니다. ` and returns.

Within each section keys are iterated in the order returned by `GetPrivateProfileSectionW`, i.e. **the literal order in `Configuration.ini`**.

Per-section actions:

| Section | Loader / target | Key → class | Global map / pool |
|---|---|---|---|
| `ComboSkillData` | `CCSVLoader` ctor `0x78880` + `Load` `0x78880` (vtable `0x18009A848` → `sub_787D0`) via thunk `0x1AC22` | no class parse; key used verbatim as tag | CSV map `0x1800B8310` |
| `SkillGroup` | `FUN_18001CD00(class,path)` (RVA `0x1CD00`) | suffix after `SKILLGROUP_` → `FUN_18007F770` class code | `CSkillGroupPool` `0x1800B8180` |
| `SkillAlias` | `CAliasLoader` ctor `0x77CC0` (+`0x77D70` base) | key verbatim | CSV map `0x1800B8310` |
| `SkillAliasXML` | `CSkillAliasLoader` ctor `0x1BF10`, parse `FUN_18007A920` (RVA `0x7A920`) | key verbatim | XML map `0x1800B82B0` |
| `SkillFilter` | `FUN_18001D470(class,path)` (RVA `0x1D470`) | suffix after `SKILLFILTER_` → class code | `CSkillFilterPool` `0x1800B81E0` |
| `DifficultyParams` | `FUN_18001E1E0(class,path)` (RVA `0x1E1E0`) → `FUN_18001E370(classObj,path)` (RVA `0x1E370`) | suffix after `DIFFICULTY_` → class code | difficulty map `0x1800B8250` |
| `Weight` | `CWeightLoader` ctor `0x81E60` + `FUN_180081F80` (`0x81F80`) | key verbatim (runtime lookup builds `WEIGHT_<MY>_<OPP>`) | CSV map `0x1800B8310` |

### 2.3 Actual open sequence for the production INI

Physical file loads (each `GetPrivateProfileStringW` may touch `Configuration.ini`; Windows may cache it — UNVERIFIED):

1. `D:\Service\DuelbotDaemon\AIAgent\Configuration.ini` — enumerated and re-queried throughout.
2. `[ComboSkillData]` in INI order: `comboskill/comboskill_blademaster.csv`, `_forcemaster`, `_destroyer`, `_kungfufighter`, `_summoner`, `_assassin`, `_swordmaster`, `_warlock`, `_soulfighter`.
3. `[SkillGroup]` in INI order, with a nested `@skillgroup_common.csv,` include **inside each class CSV**:
   `skillgroup/skillgroup_blademaster.csv` → `skillgroup/skillgroup_common.csv`; then `_forcemaster` → common; `_destroyer` → common; `_kungfufighter` → common; `_summoner` → common; `_assassin` → common; `_swordmaster` → common; `_warlock` → common; `_soulfighter` → common. (9 primary + 9 include opens.)
4. `[SkillAlias]` in INI order: `skillalias/critical_skill_alias.csv`, `stun_escape_`, `kneel_escape_`, `resistance_`, `backstep_`, `defense_`, `link_escape_`, `mezz_skill_alias.csv`.
5. `[SkillAliasXML]` in INI order: `skillalias/skillalias_blademaster.xml`, `_forcemaster`, `_destroyer`, `_kungfufighter`, `_summoner`, `_assassin`, `_swordmaster`, `_warlock`, `_soulfighter`.
6. `[SkillFilter]` in INI order, each class file includes `skillfilter/skillfilter_common.csv,` (9 primary + 9 include opens). `skillfilter_soulfighter.csv` contains only the include and no class rows.
7. `[DifficultyParams]` in INI order, each class file includes `difficulty/difficulty_common.csv` (9 primary + 9 include opens).
8. `[Weight]` — all 81 `WEIGHT_*` keys in file order (9 rows × 9 opponents), e.g. `weight/weight_blademaster_blademaster.csv` … `weight/weight_soulfighter_soulfighter.csv`.

Counts: **161 CSV/XML load operations** (9 + 18 + 8 + 9 + 18 + 18 + 81) over **137 distinct data files**, plus `Configuration.ini`. Include files are opened recursively by the respective loaders at the point the `@` row is encountered (before the remaining rows of that class file).

No wildcard enumeration is done by this DLL — every path comes from an INI key value, and the only "wildcard-like" inputs are the `@include` rows inside CSVs.

---

## 3. Log strings emitted by LoadSharedData (verbatim)

Logger object: `FUN_18002EE10` (`0x2EE10`) returns the global `CAILogger*` at `0x1800B8238` (default object created by `0x34620` / `0x334B0`, class vtable at `0x1800961C8`). Vtable slot → level mapping (verified from method bodies):

| Slot | Method RVA | Prefix |
|---|---|---|
| `+0x20` | `0x30020` | `[V]` VERBOSE |
| `+0x28` | `0x30140` | `[D]` DEBUG |
| `+0x30` | `0x30260` | `[I]` INFO |
| `+0x38` | `0x30380` | `[W]` WARN |
| `+0x40` | `0x304B0` | `[E]` ERROR |

All LoadSharedData messages use slot `+0x30` (INFO) or `+0x40` (ERROR). No source file/line is passed to the logger methods — the only module tag in the log object is `L"AILogger"`; **source line numbers are NOT recoverable** from these calls.

| # | Call site | Level | Literal RVA | Verbatim wide format string | Arguments after fmt (MSVC x64) |
|---|---|---|---|---|---|
| 1 | `0x1A835` | INFO | `0x92848` | `데이터를 로딩 중입니다...` | none |
| 2 | `0x1AC58` | INFO | `0x92890` | `"%s" 파일을 CSV Loader에 '%s'태그로 등록하였습니다. ` | r8=full path, r9=INI key |
| 3 | `0x1AC8A` | ERROR | `0x928E0` | `"%s" 파일을 읽는데 실패하였습니다. ` | r8=full path |
| 4 | `0x1AF1F` | INFO | `0x92940` | `스킬 그룹 파일(%s)을 '%s'태그로 로드하였습니다. ` | r8=full path, r9=INI key |
| 5 | `0x1B29D` | INFO | `0x92890` | `"%s" 파일을 CSV Loader에 '%s'태그로 등록하였습니다. ` | r8=full path, r9=INI key (SkillAlias CSV) |
| 6 | `0x1B2D6` | ERROR | `0x928E0` | `"%s" 파일을 읽는데 실패하였습니다. ` | r8=full path |
| 7 | `0x1B5F3` | INFO | `0x929C0` | `"%s" 파일을 SkillAlias Loader에 '%s'태그로 등록하였습니다. ` | r8=full path, r9=INI key (XML) |
| 8 | `0x1B62E` | ERROR | `0x928E0` | `"%s" 파일을 읽는데 실패하였습니다. ` | r8=full path |
| 9 | `0x1B85F` | INFO | `0x92A60` | `스킬 필터 파일(%s)을 '%s'태그로 로드하였습니다. ` | r8=full path, r9=INI key |
| 10 | `0x1BA7F` | INFO | `0x92AE0` | `난이도 설정 파일(%s)을 '%s'태그로 로드하였습니다. ` | r8=full path, r9=INI key |
| 11 | `0x1BD69` | INFO | `0x92B40` | `"%s" 파일을 Weight Loader에 '%s'태그로 등록하였습니다. ` | r8=full path, r9=INI key |
| 12 | `0x1BD94` | ERROR | `0x928E0` | `"%s" 파일을 읽는데 실패하였습니다. ` | r8=full path |
| 13 | `0x1BE02` | INFO | `0x92B98` | `데이터 로드가 완료되었습니다. ` | none (emitted when Weight key iterator is exhausted — i.e. normal completion) |

Loader-internal ERROR strings (all via vtable `+0x40`):

`0x1CD00`: `0x180092D98` `스킬 그룹 파일을 읽는데 실패하였습니다.`; `0x180092CA0`-area `해당 스킬[%05d/%s/%s]을 등록하는데 실패하였습니다.` (literal RVA `0x92C30`) and `- 이미 등록된 스킬이거나 Enumerations/*.inc 파일에 포함되지 않은 그룹일 수 있습니다.` (`0x92C80`).
`0x1D470`: `0x180092F50` `스킬 필터 파일을 읽는데 실패하였습니다.`; version mismatch `0x180092ED8` `스킬 필터 파일과 인터페이스 버전이 맞지 않습니다.`; `0x180092F18` `최신 스킬 필터 파일로 업데이트가 필요합니다.`; `0x180092E40`-area `해당 직업[%02d]의 스킬[%05d] 필터를 등록하는데 실패하였습니다.`.
`0x1E370`: `0x1800930E0` `난이도 설정 파일을 읽는데 실패하였습니다.`; `0x180093068` `난이도 설정 파일과 인터페이스 버전이 맞지 않습니다.`; `0x1800930A0`-area `최신 난이도 설정 파일로 업데이트가 필요합니다.`; `0x180093000`-area `'%s'파일로부터 난이도[%05d]를 등록하는데 실패하였습니다.`.
`0x22700`: `0x180093DA8` `콤보 스킬 그룹 파일을 읽는데 실패하였습니다.`.
Version markers: `L"1"` at `0x92DD8`, separator `L"="` at `0x92DD4`, comment `L"#"` at `0x92C24`, include `L"@"` at `0x92C28`.

---

## 4. Configuration.ini — sections, keys, defaults, effect

Keys were recovered from strings + xrefs; the production INI has 197 lines and 9 sections. The DLL reads all of them.

### 4.1 `[Logger]` (reader `FUN_18002EFD0`, RVA `0x2EFD0`)

| Key | Default in code | INI value | Effect |
|---|---|---|---|
| `LOG_MODE_FLAG` | `L"DEVEL"` (`0x2F181`) | `""` | enables devel/battle/qlearn log sub-streams; parsed substrings `devel`, `battle`, `qlearn` |
| `DEVEL_LOG_LEVEL` | `L"VERBOSE"` (`0x2F243`) | `DISABLE` | lowercased, matched `debug`/`info`/`warning`/`error`/`disable` → CAILogger threshold |
| `DEVEL_LOG_PRINT_CONSOLE` | `false` (`xor r9d,r9d` at `0x2F502` / `0x2F800`) | `false` | console mirroring flag |
| `MAX_QLEARN_LOGGING_COUNT` | `0` (`xor r8d,r8d` at `0x2F84C`) | `500` | max QLEARN log records |

### 4.2 `[AIAgent]` (reader `FUN_18001EE50`, RVA `0x1EE50`; extra keys via `FUN_180020D10`, RVA `0x20D10`)

| Key | Code default | INI value | Destination / meaning |
|---|---|---|---|
| `LEARNING_SERVER_MODE` | `L"NORMAL"` (`0x1F0B9`) | `USERLOG` | mode: `NORMAL`/`USERLOG`/`QLEARN`/`DIFFICULTY` (compares at `0x1F106`,`0x1F1C5`,`0x1F2CE`) |
| `LEARNING_LOG_PATH` | `L"AI_LEARN/"` (`0x1F22D`,`0x1F33C`) | `AI_LEARN/` | QLEARN/difficulty log path |
| `MAX_TRY_COUNT` | `0` (`xor r9d,r9d`, `0x1F3FC`) | `3` | `+0xF8/+0xFC` of AIAgent object |
| `SKILL_TRACE_LOG` | `false` (`0x1F3FC`) | `false` | `+0x148` |
| `COMMON_ATTACK_FREQUENCY` | `0.0f` (`xorps xmm6`, `0x1F41C`) | `0.0` | `+0x10C` |
| `ENABLE_COMBO_SKILLS` | `true` (`r9b=1`, `0x1F43A`) | `true` | `+0x110` |
| `ESCAPE_RULES_ENABLE_PROBABILITY` | `true` (`r9b=1`, `0x1F45A`) | `1.0` | **parsed as boolean**, converted to float (`cvtsi2ss`, `0x1F478`) → `+0x114`; see finding #7 |
| `DEFENSIVE_RULES_ENABLE_PROBABILITY` | `true` (`r9b=1`, `0x1F489`) | `1.0` | same boolean parser → `+0x118` |
| `QDECISION_EPSILON` | `0.0f` | `0.0` | `+0x11C` |
| `BASIC_SKILL_RETURN_PROBABILITY` | `1.0f` (`0x9B938`) | `1.0` | `+0x120` |
| `COMBO_SKILL_RETURN_PROBABILITY` | `1.0f` | `1.0` | `+0x124` |
| `MOVE_ACTION_RETURN_PROBABILITY` | `1.0f` | `1.0` | `+0x128` |
| `DASH_EXEC_TIME_THRESHOLD` | `0x12C` = 300 (`r8d=0x12C`, `0x1F53A`) | `300` | `+0x12C` |
| `DASH_EXEC_REACT_PROBABILITY` | `0.5f` (float at `0x9D338`) | `0.5` | `+0x130` |
| `DASH_EXEC_REACT_PROBABILITY_EQUAL_COND` | **UNVERIFIED** (float loaded from `0x18009DDB2`) | `0.2` | `+0x134` |
| `DASH_EXEC_REAR_DASH_PROBABILITY` | **UNVERIFIED** (float loaded from `0x18009DD8E`) | `0.3` | `+0x138` |
| `DEBUG_MODE_ONLY_DEFENSE` | `false` (`xor r9d,r9d`, `0x1F731`) | `false` | `+0x148`-area |
| `ALLOW_DIFFICULTY_PRESS_BY_SUMMONED` | `1` (`r8d=1`, `0x1F7B3`) | `9` | `+0x13C` |
| `ALLOW_DIFFICULTY_RESPOND_TO_SUMMONED` | `1` (`0x1F7E1`) | `1` | `+0x140` |
| `ALLOW_DIFFICULTY_USE_SPIN_TO_TARGET` | `1` (`0x1F80F`) | `1` | `+0x144` |
| `ADJUST_DIFFICULTY_BLADEMASTER` … `_SOULFIGHTER` (9 keys) | `1.0f` (`0x20D10` uses `xmm6=1.0f`) | `1.5` each | key built as `ADJUST_DIFFICULTY_` + class name (`0x7F6A0`) and read through `0x7A060`; used as a power factor (`0x20E03`–`0x20E1C`) |

Helper functions: float reader `FUN_18007A060` (`0x7A060`, hardcoded section `L"AIAgent"`, default passed in XMM2), bool reader `FUN_18007A1B0` (`0x7A1B0`, compares lowercased value to `L"true"` at `0x97DC0`; default `true`/`false` selected by 4th arg), generic `GetPrivateProfileStringW` wrapper `0x7A3C0`.

### 4.3 Path sections (all keys are read verbatim; no hardcoded defaults — `GetPrivateProfileStringW` default is `NULL`, hence `L""` if absent)

| Section | Keys (INI order) | Drives |
|---|---|---|
| `[SkillAlias]` (8) | `SKILLALIAS_CRITICAL`, `SKILLALIAS_STUN_ESCAPE`, `SKILLALIAS_KNEEL_ESCAPE`, `SKILLALIAS_RESISTANCE`, `SKILLALIAS_BACKSTEP`, `SKILLALIAS_DEFENSE`, `SKILLALIAS_LINK_ESCAPE`, `SKILLALIAS_MEZZ` | CSV alias loaders; bound to reference-action object slots `+0xE8,+0xF0,…` by `FUN_180021B10`-region (e.g. `0x21BCA`, `0x21C9E`, …) |
| `[SkillAliasXML]` (9) | `SKILLALIAS_BLADEMASTER`, `_FORCEMASTER`, `_DESTROYER`, `_KUNGFUFIGHTER`, `_SUMMONER`, `_ASSASSIN`, `_SWORDMASTER`, `_WARLOCK`, `_SOULFIGHTER` | `CSkillAliasLoader` objects in XML map; bound via `0x222A1` / `FUN_18002DFD0` |
| `[SkillGroup]` (9) | `SKILLGROUP_BLADEMASTER`, `_FORCEMASTER`, `_DESTROYER`, `_KUNGFUFIGHTER`, `_SUMMONER`, `_ASSASSIN`, `_SWORDMASTER`, `_WARLOCK`, `_SOULFIGHTER` | `CSkillGroupPool`, class code from suffix |
| `[SkillFilter]` (9) | `SKILLFILTER_*` (same class order) | `CSkillFilterPool`, class code from suffix |
| `[ComboSkillData]` (9) | `COMBOSKILL_*` (same class order) | `CCSVLoader` map; lookup constructs `COMBOSKILL_<CLASS>` in `FUN_180022700` (`0x22700`) |
| `[DifficultyParams]` (9) | `DIFFICULTY_*` (same class order) | difficulty map keyed by class code |
| `[Weight]` (81) | `WEIGHT_<A>_<B>` for all 9×9 class pairs (INI spells the *second* class of several keys `SOULFIGTHER`, missing the `i`; values still point at the correctly spelled CSV) | `CWeightLoader` map; runtime lookup builds `WEIGHT_<MYCLASS>_<OPPCLASS>` with the correctly spelled `L"SOULFIGHTER"` (`0x23468`, `0x234BE`) |

INI sections/keys present but **not read by any code path found**: none among the nine sections; `[Logger]` and `[AIAgent]` are read by the other two functions, not by `LoadSharedData` itself.

Class-name ↔ code mapping (`FUN_18007F6A0` `0x7F6A0` / inverse `FUN_18007F770` `0x7F770`, verified via jump table at `0x7F744`):
`1=BLADEMASTER`, `2=KUNGFUFIGHTER`, `3=FORCEMASTER`, `4=UNKNOWN`, `5=DESTROYER`, `6=SUMMONER`, `7=ASSASSIN`, `8=SWORDMASTER`, `9=WARLOCK`, `10=SOULFIGHTER`, `0=unknown/default`.

---

## 5. In-memory structures, record counts, key types, lookup RVAs

### 5.1 CSV/XML loader maps

* **CSV loader map** base `0x1800B8310`, sentinel/list head `0x1800B8318`, size `0x1800B8320`, allocator/comparator `0x1800B8330…0x1800B8340`. Type: `std::map<std::wstring, void*>` where value is `CCSVLoader*`, `CAliasLoader*`, or `CWeightLoader*`. `find` `0x29CE0`; `operator[]` `0x27550`; insert `0x27550`; clear/destruct `0x27670`. End-of-process atexit thunks `0x27670`/`0x83758`.
* **XML alias map** base `0x1800B82B0`, head `0x1800B82B8`, size `0x1800B82C0`, allocator `0x1800B82D0…`. Type `std::map<std::wstring, CSkillAliasLoader*>`; `find` `0x29CE0`; `operator[]` `0x27550`; clear `0x276E0`.
* `UnloadSharedData` (`0x1C250`) iterates both maps, calls virtual `vtable[0](this,1)` (destructor) on each value, resets sentinels; also calls `FUN_180074170` (`0x74170`, SkillGroupPool clear) and `FUN_1800730E0` (`0x730E0`, SkillFilterPool clear). It does **not** visibly clear the difficulty map `0x1800B8250` — UNVERIFIED.

### 5.2 `CCSVLoader` (base for combo/alias/weight CSV parsing)

Layout: `+0x00` vftable; `+0x08/+0x10/+0x18` = `std::vector<std::vector<std::wstring>>` begin/end/cap (each row is `0x28`-byte `std::vector<std::wstring>`); `+0x28` = success bool. Object size `0x30`.

Functions: `Load(path)` `0x78880` (UTF-8 decode via `std::codecvt_utf8<wchar_t>`, optional BOM skip through `FUN_1800792A0`, split each line at `L','` via `0x7E550`, store rows, set flag `+0x28=1`); destruct `0x78830`/`0x78C00`; `GetBool(row,col)` `0x78C80` (lowercases field, compares to `L"false"`); `GetInt(row,col)` `0x78EA0`; `GetFloat(row,col)` `0x79000`; `GetDouble(row,col)` `0x79100`; `GetWString(row,col)` `0x79200`; `GetRow(row)` `0x79270`; `GetCellPtr(row,col)` `0x79200`; `FUN_180079440` row appender.

Production CSV row counts (non-comment, non-`@`, non-`$` lines):

| Table | Files | Data records per file |
|---|---|---|
| ComboSkillData | 9 | assassin 16, blademaster 6, destroyer 3, forcemaster 0, kungfufighter 8, soulfighter 0, summoner 0, swordmaster 8, warlock 6 |
| SkillGroup | 9 + common | 247/266/280/337/243/196/326/242/169 in class files + 14 common (loaded 9×) |
| SkillFilter | 9 + common | 50/72/17/53/39/0/10/32/39 + 10 common (soulfighter file has include only) |
| DifficultyParams | 9 + common | 21 per class = `id 0` default (from common) + ids 1..20; common has 1 data row (`0,0.0,1.0,1.0,1.0,1.0,`) |

### 5.3 Skill groups

`CSkillGroupPool` global `0x1800B8180` (head `0x1800B8188`, count `0x1800B8198`, bucket array `+0x60` with **100 buckets** set by `FUN_180074AD0(param+0xC,100)` in ctor `0x74300`).
* Key type: 32-bit packed `(class << 24) | (id & 0xFFFFFF)` — packing function `FUN_180073D90` (`0x73D90`).
* Add: `FUN_180074620` (`0x74620`) — takes group object, dedups by id, inserts into list and bucket map.
* Find: `FUN_1800745D0` (`0x745D0`) — used at `0x257F1`, `0x25874`, `0x25884`, `0x258BF`.
* `CSkillGroup` object (`0x73C70` ctor, `0x73D10` dtor): `+0x08` uint32 id, `+0x0C` uint32 class, `+0x10` `std::wstring` group name, `+0x38` `std::wstring` description. Total object ≈ `0x60` bytes.
* Loader `FUN_18001CD00` (`0x1CD00`): CSV rows; `L"#"` first char → skip comment; `L"@"` first char → recursive include (`FUN_18007E9F0` builds directory + include name); else `FUN_180078EA0(row,0)` → int id, `row[1]` name, `row[2]` description; construct and add; on duplicate/failure logs two ERROR lines.

### 5.4 Skill filters

`CSkillFilterPool` global `0x1800B81E0` (head `0x1800B81E8`), ctor `0x73010` (object size `0x60`), clear `0x730E0`.
* Key type: `uint32` packed class/id; add `FUN_180073380` (`0x73380`) returns bool; find by key `FUN_180073480` (`0x73480`); find by alias-name `FUN_1800744E0` (`0x744E0`) uses an `unordered_map<std::wstring,index>` at pool `+0x80` for deduping alias names; record constructor `FUN_1800737B0` (`0x737B0`).
* `CSkillFilter` record: `+0x00` packed key, `+0x10` vftable, `+0x20` uint32 id, `+0x24` uint32 class, `+0x28/+0x29/+0x2A` three bool bytes (from CSV columns 2/3/4: `consume_sp`, `force_movable`, `ignore_effective`, `permit`).
* Loader `FUN_18001D470` (`0x1D470`): row 0 must be `$SKILLFILTER_INTERFACE_VERSION=1` (split at `L"="`, value compared to `L"1"`); comments `#`, includes `@`, then parse id (`0x78EA0`), three bool fields (`0x78C80`), alias name (`0x79200`). Missing/mismatched version → ERROR + `false`.

### 5.5 Difficulty params

Difficulty map global `0x1800B8250` (head `0x1800B8258`, bucket array `0x1800B8270`, size/mask `0x1800B8290/0x1800B8298`); key type `int` class code; `map::operator[]` `FUN_180027750` (`0x27750`), `find` `0x29CE0`; map erase on load failure inside `0x1E1E0`.
`FUN_18001E1E0(classCode, path)` → `0x1E370(valueObject,path)`:
* CSV row 0 must be `$DIFFICULTY_INTERFACE_VERSION=1`.
* Per-class object holds `unordered_map<uint32 difficultyId, record>`; insert/lookup helper `FUN_180074D50` (`0x74D50`, called at `0x1EBF1`).
* Record fields (stack `0x138…0x154` in `0x1E370`): `+0x00` int32 id (`0x78EA0(row,0)`), `+0x04` col1 `common_attack`, `+0x08` col2 `enab_escape`, `+0x0C` col3 `enb_defense`, `+0x10` optional col6 (default `1.0f`; present only if row has >6 fields), `+0x14` col4 `basic_prob`, `+0x18` col5 `combo_prob`, `+0x1C` default `1.0f` (UNVERIFIED whether stored). Production rows have six columns, so col6 is always absent.
* Includes `difficulty_common.csv` via `@`; id 0 row is the default. 21 records per class (0..20).

### 5.6 Combos

Stored as raw `CCSVLoader` rows in the CSV map under key `COMBOSKILL_<CLASS>`. Lookup/consumer `FUN_180022700` (`0x22700`): builds key with `L"COMBOSKILL_"` (`0x23468`-equivalent inside `0x22700`) + `FUN_18007F6A0(class)`; `FUN_180027550` obtains loader (`0x21BC5` region), checks flag `+0x28`, then iterates rows via `0x79270`, reading id (`0x78EA0`), bool permit (`0x78C80`), description (`0x79200`) and tick sequence. Missing loader → ERROR `콤보 스킬 그룹 파일을 읽는데 실패하였습니다.` (`0x93DA8`). Row 0 `$COMBOSKILL_INTERFACE_VERSION=1` is skipped as a comment (`#` handling) rather than version-checked — UNVERIFIED (no version-compare code found in `0x22700`).

### 5.7 Aliases (CSV + XML)

* CSV aliases: `CAliasLoader` (`0x77CC0` ctor, base `CCSVLoader` size `0x80`); registered in the CSV map under keys `SKILLALIAS_*` and bound into reference-action object slots at `+0xE8, +0xF0, +0xF8, …` by the code at `0x21B7D`–`0x22190` (e.g. `0x21B89` `"SKILLALIAS_CRITICAL"`, `0x21C5D` `"SKILLALIAS_STUN_ESCAPE"`, etc.). Records are plain alias strings (8–9 non-comment lines per production file).
* XML aliases: `CSkillAliasLoader` object size `0x1C8` (`0x1BF10` ctor zeroes 28 pointer slots). Parser `FUN_18007A920` (`0x7A920`) uses TinyXML (`TiXmlDocument`, `xpath_processor`) and these XPath literals (all recovered verbatim, 67 total; representative list):
  `//SkillAlias/@job`, `//SkillAlias/ExpectMezzTypes`, `count(//SkillAlias/ExpectMezzTypes/ExpectMezzType)`, `//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/@result`, `…/SkillName`, `…/SkillName/text()`, `…/SkillID/text()`, `…/IsDown/text()`, `…/IsStun/text()`, `…/IsKneel/text()`, `…/IsMidAir/text()`, `…/IsBlocking/text()`, `…/IsFreezing/text()`, `…/IsSkywalk/text()`, `//SkillAlias/BackstepSkills/SkillName[%d]/text()`, `//SkillAlias/CriticalSkills/…`, `CriticalBuffSkills`, `CriticalGroundSkills`, `DefenseSkills`, `ResistanceSkills`, `KneelEscapeSkills`, `LinkEscapeSkills`, `StunEscapeSkills`, `PiercingDefendSkills`, `PiercingBounceSkills`, `ShieldBrokenSkills`, `CatchingSkills/ChanceCondition[%d]/…` (Duration/Min/Max, Distance/Min/Max).
  `//SkillAlias/@job` is converted to class code (`0x7F770`) and selects a per-class table of expected fields (switch in `0x7A920`: case 1 → `0x69`, 2 → `0x6C`, 3 → `0x62`, 5 → `100`, 6/10 → `0x66`, 7 → `0x6F`, 8 → `0x6A`, 9 → `0x5C`).
  Lookup helper `FUN_18002DFD0` (`0x2DFD0`) indexes the parsed vector at `loader+0x38` with a class-derived index (`0x222E1`: `edx = class + 0x25`).
  Production XML record counts (lines): assassin 191, blademaster 226, destroyer 182, forcemaster 135, kungfufighter 163, soulfighter 178, summoner 148, swordmaster 179, warlock 113.

### 5.8 Weights

`CWeightLoader` object ≈ `0x78` bytes:
`+0x00` CWeightLoader vftable (over CCSVLoader base); `+0x08…+0x20` CSV row vector; `+0x28` success bool; `+0x30` word `0x101` format flag; `+0x38/+0x40/+0x48` `std::vector<std::vector<float>>` begin/end/cap (each inner vector 0x20 bytes); `+0x58/+0x68/+0x70` `std::wstring` of the source path; ctor `0x81E60`, dtor `0x81ED0`.
`FUN_180081F80` (`0x81F80`): if the last four characters of the path equal `L".dat"` (literal `0x9B818`), reads a binary container (8-byte outer count, then 8-byte inner count, then length-prefixed float arrays) via `std::ifstream` with `ios::binary`; otherwise calls `CCSVLoader::Load` and `FUN_1800825A0` (`0x825A0`) to parse CSV: skip `L"#"` lines, accept between `L"BEGIN"` and `L"END"`, convert each line to `std::vector<float>` with `FUN_180079100` (`0x79100`).
Production CSV layout: 407 non-empty lines = 1 comment (`# 124+1 x 400` style), `BEGIN,`, 400 rows of N floats (N=125 for assassin pairs, 113 for blademaster, 101 for warlock, etc. — i.e. `feature_count+1`), one final row of 401 floats, `END,`. So 401 numeric rows per file; 81 files.
Runtime key construction `FUN_180023380` (`0x23380`): `L"WEIGHT_"` + class name (my) + `L"_" + class name (opponent)` via `0x7F6A0`, then `FUN_180027550` on the CSV map (`0x23513`). Consumer checks loader non-null and success flag `+0x28` before using the matrix.

---

## 6. Failure behavior

* `LoadSharedData` returns `void`; the daemon never checks success. It continues past any individual file failure.
* Missing INI section/key: `GetPrivateProfileStringW` with `NULL` default yields empty string, so `dataPath + L""` (a directory path) is passed to the loader, which fails. If `[Weight]` is absent entirely, the function immediately logs `데이터 로드가 완료되었습니다. ` and returns — i.e. "success" even with no data.
* Missing/unreadable file: `CCSVLoader::Load` sets success flag to false and returns false; LoadSharedData logs ERROR `"%s" 파일을 읽는데 실패하였습니다. `, calls virtual destructor on the new object, does not insert it into the map.
* Version mismatch in SkillFilter/Difficulty (`$…_INTERFACE_VERSION=1` value ≠ `L"1"`) logs two ERROR lines and returns false; no records inserted.
* Bad `@include` path: the recursive loader call returns false; parent loader cleans up and returns false (partial records may already have been added to the pool before the include row — order-dependent).
* Duplicate record id / duplicate alias: add functions return false and the loader logs the specific ERROR line; processing continues with the next row.
* Duplicate INI key already in a map: silently skipped (no reload).
* Allocation failure: `operator_new` null-check throws `std::bad_alloc` via `_CxxThrowException` (e.g. `0x1AD50`, `0x1B35F`); if the exception escapes the export it will terminate the process — UNVERIFIED whether any SEH handler catches it.
* `UnloadSharedData` does not appear to clear the difficulty map; calling Load/Unload/Load repeatedly may leave stale difficulty records — UNVERIFIED.

---

## 7. Explicitly UNVERIFIED

1. Exact float defaults for `DASH_EXEC_REACT_PROBABILITY_EQUAL_COND` and `DASH_EXEC_REAR_DASH_PROBABILITY` (raw float data addresses `0x18009DDB2`, `0x18009DD8E` were not decoded; INI values are 0.2/0.3).
2. Whether Windows' `GetPrivateProfile*` cache avoids physical re-opening of `Configuration.ini` for the many key lookups.
3. Exact semantics of the weight matrix indexing after `0x825A0` (which of the 401 rows is treated as keys/bias) and its consumer formula.
4. Exact field layout of `CSkillAliasLoader` beyond the object size (`0x1C8`) and the per-class table pointers (`0x1800B4220`, `0x1800B4BA0`, …); the 0x69/0x6C/… switch values are verified but their meaning is not.
5. Whether `UnloadSharedData` frees the difficulty map `0x1800B8250` (no code seen).
6. Source file/line metadata for log messages — logger methods take only format string + varargs.
7. Whether `COMBOSKILL_INTERFACE_VERSION` is actually validated in `0x22700` (no comparison found).
8. Behavioral impact of the `SOULFIGTHER` INI-key typo (code strings prove the runtime builds the correctly spelled key, but the AI consequence was not executed).
9. Whether any SEH/exception handler wraps the exported functions for `bad_alloc`.

---

## 8. Ten most important findings

1. **`LoadSharedData` is fully deterministic**: sections are processed in hardcoded order `ComboSkillData → SkillGroup → SkillAlias → SkillAliasXML → SkillFilter → DifficultyParams → Weight`, and files within a section follow the exact key order in `Configuration.ini`. No wildcard directory scanning.
2. **Path = `SetDataPath` value + INI value**, assembled with plain `std::wstring::append` (no separator insertion). If `SetDataPath` is omitted, the path defaults to `GetCurrentDirectoryW() + "\\" + "aiagent/"`, so the INI values must begin with a subdirectory and `/`.
3. **There are 161 CSV/XML load operations** for the production INI (9 combo, 9 skill-group + 9 common includes, 8 alias CSV, 9 alias XML, 9 filter + 9 common includes, 9 difficulty + 9 common includes, 81 weight), i.e. 137 distinct data files plus `Configuration.ini`.
4. **`Configuration.ini` is read through Win32 `GetPrivateProfile*` APIs**, not a custom parser; `CINIReader::Read` (`0x7A4B0`) enumerates sections/keys into a `map<wstring,vector<wstring>>`, then each value is re-read with `GetPrivateProfileStringW`.
5. **Two global maps hold tag-keyed loaders**: CSV-type map at `0x1800B8310` (combo, alias CSV, weight) and XML-alias map at `0x1800B82B0`; lookup `0x29CE0`, `operator[]` `0x27550`. Class-keyed pools: SkillGroup `0x1800B8180`, SkillFilter `0x1800B81E0`, difficulty `0x1800B8250`.
6. **Log levels are recoverable from the logger vtable**: INFO is slot `+0x30` (`0x30260`, `[I]`), ERROR is `+0x40` (`0x304B0`, `[E]`); all 13 LoadSharedData messages were recovered verbatim with call-site RVAs. No source line/file is passed.
7. **`ESCAPE_RULES_ENABLE_PROBABILITY` and `DEFENSIVE_RULES_ENABLE_PROBABILITY` are parsed as booleans, not floats**: helper `0x7A1B0` compares lowercased text to `L"true"`, so the production INI values `"1.0"` evaluate to **false/0.0f** despite the comments. This is a code-verified mismatch.
8. **All nine `[Weight]` keys whose second class is `SOULFIGTHER` are dead**: the INI spells the tag with the typo, while runtime key construction at `0x23380` uses `L"SOULFIGHTER"` from `FUN_18007F6A0(10)`. Those nine weight tables are never found by lookup.
9. **Failure is non-fatal and silent to the daemon**: missing files/sections produce ERROR logs (or none for skill-group/difficulty/filter) and processing continues; a completely missing `[Weight]` section still emits `데이터 로드가 완료되었습니다. ` and returns normally.
10. **All five exports are simple thunks**: `GetVersion` returns `const wchar_t* L"0.3.9.16"`; `SetDataPath`/`SetLogPath` tail-jump to `std::wstring::assign` (return an ignored `std::wstring*`); `LoadSharedData`/`UnloadSharedData` are `void` and use the standard x64 MSVC ABI with no custom wrapper.
