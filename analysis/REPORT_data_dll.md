# DuelBotDaemon — data files, configs, DLLs loaded at startup and runtime

Reverse-engineering report for a C++ rewrite. Sources: Ghidra pseudo-C in `analysis\decomp\*.c`,
annotated disassembly (`analysis\disasm_annotated.txt`, `python showfn.py <hexRVA>`), PE/IAT
inspection via `analysis\pe_image.py`, the read-only production install at
`D:\service\DuelbotDaemon\`, and production logs at `D:\log\DuelBotDaemon\*.log`.

**Conventions used below**

* Log records have the form `YYYY/MM/DD-HH:MM:SS.mmm,SourceFile,line,(level),[tag],text`.
  Ghidra's third argument to the logger is the *original source line* in hexadecimal; the decimal
  value is given where useful (e.g. `0x130` = 304 — the "log lines at 304/305/343" in the task are
  `DuelBotDaemon.cpp` source lines `0x130`, `0x131`, `0x157`).
* Observed levels: `1` → `(debug)`, `3` → `(notice)`, `0` → error/fatal (written to the main log and
  to `D:\log\DuelBotDaemon\fatal\` on crash paths). The DLL→daemon log callback maps library levels
  `0→2, 1→1, 2→0` (`DuelBotTask.cpp.c:1780-1821`); the wrapper emits `[datareader], %s`.
* "UNVERIFIED" marks items inferred from layout/strings but not provable from the daemon binary.

---

## 1. Ordered startup file/config/DLL access list

### 1.1 Top-level order (from `DuelBotDaemon.cpp.c:42-283` and `DaemonConfig.cpp.c`)

| # | Action / file(s) | Path comes from | Evidence / log lines |
|---|------------------|-----------------|----------------------|
| 1 | **Log file created** (not read): `D:\log\DuelBotDaemon\duelbot-daemon(<start>,<pid>)YYYYMMDD-HH.log`; fatal dir `D:\log\DuelBotDaemon\fatal\` | `log-path` option (config struct `+0x10`) | `SessionBuffer.cpp.c:315-341`; files observed in `D:\log\DuelBotDaemon\` |
| 2 | **Print config** (no file I/O) — `FUN_7ff6b4b730d0` | parsed config buffer | `DaemonConfig.cpp,132,(debug),[config], ==== <group> ====`; `,141` ints, `,144` yes/no, `,156` strings. Exact production dump shown in §1.3 |
| 3 | **Data-manager static init** (`FUN_7ff6b4b57a80`): version check of statically linked datareader (`required L"32"`), setup, create alias map + EL reader. No file I/O itself. | — | Failure logs `DataManager.cpp,139/147/156/168,(error)` (§3.3) |
| 4 | **`XmlReader_sv64.dll`** `LoadLibraryW(L"XmlReader_sv64.dll")`, exports `GetInterfaceVersion`, `CreateXmlReader`, `DestroyXmlReader`; requires version **L"13"** | bare name → exe directory / CWD / PATH (production: `bin\XmlReader_sv64.dll`) | `DataManager.cpp.c:368-382`; `Crypto.cpp.c:2192-2207` |
| 5 | **Data XML set** — alias pass then table pass, all files under `data-path`, matched by the 24 wildcards in §1.2 / Appendix A | `data-path` = `D:\service\DuelbotDaemon\data\` | `DataManager.cpp.c:387-421` (`factory+0x30` = load alias, `+0x40` = load table); `DataManager.cpp,323/329/343` on failure. ~8.2 s in the 2026-11-29 log (10:24:34.296 → 10:24:42.508) |
| 6 | **perf counter instance** `duelbot_<pid>` (`advapi32!PerfCreateInstance`), manifest `DuelBotDaemon.man` must be installed system-wide (daemon does not open it) | — | `DuelBotDaemon.cpp,241/245,(error)` on failure |
| 7 | **`XmlReader_sv64.dll` loaded a second time** for the daemon-list (iplist), version re-checked (L"13"), `IXmlReader::ReadFile` | same DLL | `DuelBotGameSessionHandler.cpp.c:178-217` |
| 8 | **`D:\Service\DuelbotDaemon\config\duelbotd-iplist.xml`** (`PathCombineW(config-path, L"duelbotd-iplist.xml")`) | `config-path` option (config struct `+8`) | `DuelBotDaemon.cpp.c:151-164`; `DuelBotGameSessionHandler.cpp,137/144/149/156/162/169` on failure; success dump `DuelBotGameSessionHandler.cpp,253,(debug),[daemon-list], dump, cluster-id:%d, ip:%s` (production: `cluster-id:7801, ip:127.0.0.1`) |
| 9 | **`AIAgentDLL.dll`** `LoadLibraryW(L"AIAgentDLL.dll")` | bare name → exe dir / CWD / PATH (production: `D:\service\DuelbotDaemon\bin\AIAgentDLL.dll`, confirmed by `mem\modules.txt:58`) | `DuelBotDaemon.cpp.c:165-217`; logs at source lines **304**, **305**, **343** (§2) |
| 10 | **Network ports opened** (not files): internal `22400`, optional debug `32400` | config `internal-port` (`+0x3c`), `debug-port` (`+0x44`), `open-debug-port` (`+0x58`) | `DuelBotDaemon.cpp,366/370/378/382/385,1054/1058/1065` |
| 11 | **Timers started**: 3000 ms, 1000 ms, `brain-think-interval` (100 ms) | config `+0x68` | `DuelBotDaemon.cpp.c:315-362` |

Runtime (not startup) re-reads: a pipe-console `reload` request calls `FUN_7ff6b4b5d7d0`
(re-parse `duelbotd.config.xml` via `FUN_7ff6b4b72ce0`, copy the skill-log fields, re-print config)
and then re-reads `duelbotd-iplist.xml` (`DuelBotDaemon.cpp.c:372-412`).

### 1.2 Data XML wildcard groups, in descriptor order

`DataManager.cpp.c:115-346` builds 28 table descriptors; 24 carry a file wildcard. The daemon
passes each wildcard to the datareader library, which enumerates files in `data-path`
(wildcard matching is case-insensitive on Windows: note production `effectData_*.xml` matches
`EffectData*.xml`). Exact wildcard strings, the expected `type=` value read from the `PTR_u_*`
pointers in the image, and the DataManager slot offset used at runtime:

| Slot | File wildcard (exact case) | Expected `<table type>` | Production files matched |
|------|----------------------------|--------------------------|--------------------------|
| `+0x80` | `Skill3_ContextScriptData*.xml` | `contextscript` | 11 |
| `+0xe0` | `DuelBotChallengeData*.xml` | `duel-bot-challenge` | 1 |
| `+0x140` | `DuelBotData*.xml` | `duel-bot` | 1 |
| `+0x1a0` | `DuelBotEquippedItemData*.xml` | `duel-bot-equipped-item` | 1 |
| `+0x200` | `DuelBotTrainedSkillData*.xml` | `duel-bot-trained-skill` | 1 |
| `+0x260` | `DuelBotTrainingRoomData*.xml` | `duel-bot-training-room` | 1 |
| `+0x2c0` | `EffectData*.xml` | `effect` | 58 |
| `+0x320` | `FilterData*.xml` | `filter` | 1 |
| `+0x380` | `PetData*.xml;WeaponData*.xml;CostumeData*.xml;GroceryData*.xml;GemData*.xml;QuestItemData*.xml` | `item` | 10 |
| `+0x3e0` | `ItemSkillData*.xml` | `itemskill` | 9 |
| `+0x440` | `SetItemData*.xml` | `set-item` | 1 |
| `+0x4a0` | `Skill3Data*.xml` | `skill3` | 46 |
| `+0x500` | `SkillAttributeRuleData*.xml` | `skillattributerule` | 1 |
| `+0x560` | `SkillByEquipmentData*.xml` | `skill-by-equipment` | 1 |
| `+0x5c0` | `SkillCastCondition3Data*.xml` | `skillcastcondition3` | 44 |
| `+0x680` | `SkillDashAttribute3Data*.xml` | `skilldashattribute3` | 1 |
| `+0x740` | `SkillGatherRange3Data*.xml` | `skillgatherrange3` | 4 |
| `+0x7a0` | `SkillInheritanceData*.xml` | `skill-inheritance` | 1 |
| `+0x800` | `SkillModifyByEquipmentData*.xml` | `skill-modify-by-equipment` | **0** (optional in practice — daemon runs) |
| `+0x860` | `SkillResultControll3Data*.xml` | `skillresultcontroll3` | 1 (note the misspelling; file is `SkillResultConTroll3Data.xml`) |
| `+0x920` | `SkillTargetFilter3Data*.xml` | `skilltargetfilter3` | 1 |
| `+0x980` | `SoulMaskData*.xml` | `soulmask` | 1 |
| `+0x9e0` | `SummonedData*.xml` | `summoned` | 1 |
| `+0xa40` | `SummonedSequenceData*.xml` | `summoned-sequence` | 1 |

Total **209** XML files actually opened in production. Full production file names per group are in
Appendix A. Twelve XML files present in `data\` match **no** pattern and are therefore not loaded
by this daemon: `AccessoryData_Default.xml`, `AccessoryData_Live.xml`,
`DuelBotChallengeFloorData.xml`, `DuelBotChallengeStrategicToolData.xml`, `DuelBotGroupData.xml`,
`SkillModifyLimitData.xml`, `SkillSystematizationData.xml`, `SummonedLevelData*.xml` (3),
`SummonedMasteryLevelData*.xml` (2).

Two extra path buffers are built in `FUN_7ff6b4b57d00`: `L"%s\\zone\\*"` (object `+0xcac`) and
`L"%s\\quest"` (`+0xeb4`). A scan of the whole disassembly finds **no read** of either buffer
(only the two `swprintf_s` writes at RVA `0x27DC9`/`0x27DE5`), and production has no `zone`/`quest`
subdirectories. Treat them as dead leftovers from shared engine code — do not create those folders.

The order *within* a wildcard group is whatever `IXmlFileIO::Init/Read/OpenNext` returns
(`XmlReader.h.c` sibling reconstruction: `Init(dir, wildcard, flags)`); UNVERIFIED whether sorted.

### 1.3 Exact production config dump (2026-11-29 10:24:34.296)

```text
2026/11/29-10:24:34.296,Daemon.cpp,483,(debug),[duelbot-daemon], Starting, daemon: Blade&Soul OuterWorld DuelBotDaemon, version: 0.0.210.258, ...
2026/11/29-10:24:34.296,Daemon.cpp,484,(debug),[duelbot-daemon], Network Configuration, ... public: 0.0.0.0, internal: 172.17.86.194
2026/11/29-10:24:34.296,DaemonConfig.cpp,132,(debug),[config], ==== path ====
2026/11/29-10:24:34.296,DaemonConfig.cpp,156,(debug),[config], root-path : D:\Service\DuelbotDaemon\
2026/11/29-10:24:34.296,DaemonConfig.cpp,156,(debug),[config], log-path : D:\log\DuelBotDaemon\
2026/11/29-10:24:34.296,DaemonConfig.cpp,156,(debug),[config], config-path : D:\Service\DuelbotDaemon\config\
2026/11/29-10:24:34.296,DaemonConfig.cpp,156,(debug),[config], data-path : D:\service\DuelbotDaemon\data\
2026/11/29-10:24:34.296,DaemonConfig.cpp,132,(debug),[config], ==== aiagent ====
2026/11/29-10:24:34.296,DaemonConfig.cpp,156,(debug),[config], aiagent-log-path : D:\log\DuelBotDaemon\AIAgent\
2026/11/29-10:24:34.296,DaemonConfig.cpp,156,(debug),[config], aiagent-data-path : D:\Service\DuelbotDaemon\AIAgent\
... (duelbot-skill-test-mode, network/system/skill-log groups, see bin\duelbotd.config.xml)
2026/11/29-10:24:42.508,DuelBotThreadManager.cpp,86,(debug),[duelbot-thread], 16 duelbot threads started
2026/11/29-10:24:42.509,DuelBotGameSessionHandler.cpp,253,(debug),[daemon-list], dump, cluster-id:7801, ip:127.0.0.1
2026/11/29-10:24:42.515,DuelBotDaemon.cpp,304,(notice),[duelbot-daemon], load aiagent dll (AIAgentDLL.dll version 0.3.9.16)
2026/11/29-10:24:42.515,DuelBotDaemon.cpp,305,(notice),[duelbot-daemon], wait for loading shared data at aiagent dll...
2026/11/29-10:24:47.943,DuelBotDaemon.cpp,343,(notice),[duelbot-daemon], load completed.
2026/11/29-10:24:48.965,DuelBotDaemon.cpp,370,(debug),[duelbot-daemon], init duelbot-daemon port, port:22400
2026/11/29-10:24:48.965,DuelBotDaemon.cpp,385,(debug),[duelbot-daemon], network initialize ok.
2026/11/29-10:24:48.965,DuelBotDaemon.cpp,1054,(debug),[duelbot-daemon], start
2026/11/29-10:24:48.965,DuelBotDaemon.cpp,1058,(debug),[duelbot-daemon], open duelbot-daemon port, port:22400
2026/11/29-10:24:48.965,Daemon.cpp,530,(debug),[duelbot-daemon], start, ..., loading time: 14688
```

### 1.4 Other DLLs present in `bin\` but not loaded by this daemon's startup path

`bsConsole_sv64.dll` (loaded only for `--window` console: `WindowConsole.cpp.c:35`), `dbghelp.dll`
(crash dumps: `SessionBuffer.cpp.c:43`), `GeoData_sv64.dll`, `ggauth64_53.dll`,
`ncguardserver64.dll`, `StsMsgSrv64.dll` (game/anti-cheat stack; not referenced by the daemon's
decompiled code). `advapi32.dll` is loaded for perf counters (`Crypto.cpp.c:1273`).

---

## 2. `AIAgentDLL.dll` interface

### 2.1 How it is bound — no static IAT imports

`pe_image.py` IAT dump lists only `KERNEL32.dll, USER32.dll, ADVAPI32.dll, SHELL32.dll,
MSVCP100.dll, MSVCR100.dll, SHLWAPI.dll, WS2_32.dll, VERSION.dll, IPHLPAPI.DLL`. There is **no**
`AIAgentDLL.dll!...` and no `XmlReader_sv64.dll!...` entry — both are `LoadLibraryW` +
`GetProcAddress`. Production `mem\modules.txt:58` confirms `AIAgentDLL.dll` is mapped from
`D:\service\DuelbotDaemon\bin\AIAgentDLL.dll`.

Exports actually resolved by the daemon:

| Export | Where resolved | Data passed in / result used |
|--------|----------------|------------------------------|
| `GetVersion` | `DuelBotDaemon.cpp.c:173` | returns `wchar_t*`; compared byte-wise from the end against required **L"0.3.9.16"** (image RVA `0xa7588`, pointer used at `DAT_7ff6b4bd7596`); logged at line 304 |
| `SetLogPath` | `DuelBotDaemon.cpp.c:211` | one `wchar_t*`: config `aiagent-log-path` (config `+0x20` = `D:\log\DuelBotDaemon\AIAgent\`); return ignored |
| `SetDataPath` | `DuelBotDaemon.cpp.c:208` | one `wchar_t*`: config `aiagent-data-path` (config `+0x28` = `D:\Service\DuelbotDaemon\AIAgent\`); return ignored |
| `LoadSharedData` | `DuelBotDaemon.cpp.c:213-214` | no arguments, return ignored |
| `New` | `DuelBotCreature.cpp.c:1951` (runtime, per creature) | `New(creatureId:u64)` → object pointer stored in creature `+0x28`; daemon then calls through its vtable slot `+0x168` twice (get sub-object, then call it with a formatted id string `L"0x%I64x"`). Failure logs `DuelBotCreature.cpp,94/102` |
| `Free` | `DuelBotCreature.cpp.c:2008` (runtime) | `Free(&creature.field_0x28)`; failure logs `DuelBotCreature.cpp,136/143` |

The DLL also exports (verified with `pefile`, **not** called by the daemon directly):
`UnloadSharedData`, `Get`, `Delete`, `DeleteAll`, and `snappy_*`. All are UNVERIFIED as to
internal use; the object returned by `New` may reach some of them through its vtable.

### 2.2 Startup call sequence and logging

`DuelBotDaemon.cpp.c:165-217` (source lines 298–343):

1. `LoadLibraryW(L"AIAgentDLL.dll")` — failure → level-0 log
   `DuelBotDaemon.cpp,298,[duelbot-daemon], cannot load AiAgent module, filename:%s` and startup abort.
2. `GetVersion()` → log level 3
   `DuelBotDaemon.cpp,304,(notice),[duelbot-daemon], load aiagent dll (%s version %s)`.
3. log level 3 `DuelBotDaemon.cpp,305,(notice),[duelbot-daemon], wait for loading shared data at aiagent dll...`
4. version compare (last 7 chars). Mismatch/short string → level-0
   `DuelBotDaemon.cpp,314` or `332`: `[duelbot-daemon], aiagent version is not matched, DllVersionOfDuelBotDaemon:%s`, startup abort.
5. `SetDataPath(aiagent-data-path)`, `SetLogPath(aiagent-log-path)`, `LoadSharedData()` — **all
   return values ignored**; no error path.
6. log level 3 `DuelBotDaemon.cpp,343,(notice),[duelbot-daemon], load completed.` and `return true`.

**Meaning of "wait for loading shared data"**: it is only a "about to call" banner. The call that
follows is synchronous; the ~5–20 s gap before "load completed" is time spent *inside*
`AIAgentDLL.dll!LoadSharedData`. Measured from production logs:
2026-11-29 `10:24:42.515 → 10:24:47.943` (5.428 s); 2023-08-02 `07:02:15.831 → 07:02:35.395`
(19.564 s). What that function reads is inside the DLL: strings in `AIAgentDLL.dll` include
`Configuration.ini`, `SkillAliasXML`/`//SkillAlias/...` XPaths, `SkillGroup`, `DifficultyParams`,
`Weight/`, `ComboSkillData`, `AILogger`, and the section names of the production
`AIAgent\Configuration.ini`. The DLL imports only KERNEL32/MSVCR100/MSVCP100 — it does its own file
I/O; exact load order is **UNVERIFIED**.

### 2.3 Can a C++ rewrite stub these calls?

| Function | Stub impact on *observable* behavior |
|----------|--------------------------------------|
| `GetVersion` | Safe to stub: hardcode `L"0.3.9.16"` so lines 304 and version check remain identical. |
| `SetDataPath`, `SetLogPath`, `LoadSharedData` | Safe to stub **if** the rewrite supplies AI decisions itself (or the test never creates brains). Return values are ignored. To preserve timing/log fidelity, emit lines 304/305/343 in order and optionally sleep. If real duel behavior is required, these calls (and the CSV/XML weights under `AIAgent\`) must be reproduced — the DLL is where skills/difficulty/weights live. |
| `New`, `Free` | Cannot be a bare `nullptr` stub if creatures are created: the daemon immediately dereferences the object's vtable (`+0x168`). A stub must return a valid object with a conforming vtable, or the rewrite must bypass `DuelBotCreature::createAIAgent` entirely. Full behavioral equivalence of AI decisions without the DLL is **UNVERIFIED** (not attempted here). |

Note: the daemon never checks `LoadSharedData` success; a stub that does nothing cannot be
detected from daemon logs alone.

---

## 3. `XmlConfigDef` / DataReader XML format expectations

### 3.1 Config XML (`duelbotd.config.xml`)

Format (exact production file, `bin\duelbotd.config.xml`):

```xml
<?xml version='1.0' encoding='utf-8'?>
<config module='duelbot-daemon'>
  <option name='root-path' value='D:\Service\DuelbotDaemon\'/>
  ...
</config>
```

The daemon passes a table of **31 `XmlConfigDef`** entries (5 group headers with offset `-1`,
26 options) at image RVA `0xca338` to `IXmlConfigReader::SetDefinitions(defs,31,alloc,0x28)`.
Layout, confirmed by decoding the image and by the sibling reconstruction
`ranking\RankingDaemon\src\BloodLib\XmlReader.h`:

```c
struct XmlConfigDef {           // 0x28 bytes
  int64_t  offset;              // +0x00, -1 = section header
  wchar_t *name;                // +0x08, matched case-insensitively
  int32_t  type;                // +0x10: 1=int, 4=yes/no byte, 6/7=path/string
  int32_t  flags;               // +0x14: 1 = REQUIRED
  wchar_t *defaultValue;        // +0x18 (NULL in this build)
  wchar_t *description;         // +0x20
};
```

Decoded option table (offsets match every use in `DuelBotDaemon.cpp.c`):

| Option | Type/flags | Packed offset | Effect |
|--------|-----------|---------------|--------|
| `root-path` | 7 / required | 0x00 | root (mostly unused in these modules) |
| `config-path` | 7 / required | 0x08 | `duelbotd-iplist.xml` location |
| `log-path` | 7 / required | 0x10 | log files + crash dumps |
| `data-path` | 7 / required | 0x18 | all data XML |
| `aiagent-log-path` | 7 / required | 0x20 | `SetLogPath` |
| `aiagent-data-path` | 7 / required | 0x28 | `SetDataPath` |
| `alert-send-address` | 6 / optional | 0x30 | alert sender `ip:port` (`127.0.0.1:21102`) |
| `worker-thread` | 1 / optional | 0x48 | network worker count |
| `internal-port` / `internal-use-nagle` / `use-ping-notify-for-delayed-ack` / `debug-port` | 1/4 | 0x3c/0x40/0x41/0x44 | networking |
| `open-debug-port` | 4 | 0x58 | opens port 32400 when `yes` |
| `dump-type`, `log-codepage`, `max-brain-count`, `max-brain-count-per-thread`, `brain-think-interval`, skill-log options | 1 | 0x4c, 0x38, 0x60, 0x64, 0x68, 0x6c…0x78 | see comments in the config file |
| `duelbot-skill-test-mode` | 4 | 0x7c | `yes` restricts duelbots to test skills |

Config parse failures (`Crypto.cpp.c:2193-2289`) log level 0 via the logger vtable and then
`Sleep(5000)` before aborting:
`[config], cannot load xml reader library, file: %s`; `[config], xml reader library initialize failed.`;
`[config], cannot create xml config, file: %s`; `[config], xml config library initialize failed, file: %s, error: %s`;
`[config], cannot load config, file: %s, error: %s`; and version failure
`[config], xml reader check version failed, file: %s, required: %s, loaded: %s, platform binary:%d`
(required `13`; `DAT_...` required daemon version literal `0.0.210.359`). **Required** — daemon
cannot start without it.

Config file resolution (`Crypto.cpp.c:2184-2190`): if no config path argument is present, the bare
relative name `duelbotd.config.xml` is used (resolved against the process CWD); otherwise
`%s\\duelbotd.config.xml` with the argument. `--conf=<path>` is parsed in
`Crypto.cpp.c:4963-4978` / `Memory.cpp.c:128-137` and stored in the config-manager object; the
service installer writes `" --conf=%s"` into the service command line
(`WinServiceConsole.cpp.c:307-320`). Production places the file in `bin\` next to the EXE
(CWD = `bin\` or `--conf` must supply it). Whether config-manager `+0x2f0` (tested at
`Crypto.cpp.c:2185`) is the same value as the `--conf` copy at `+0x5e` is **UNVERIFIED**.

### 3.2 Data XML

All 24 wildcard groups use the datareader "table" schema seen in every production file:

```xml
<?xml version="1.0" encoding="utf-8"?>
<table release-module="CombatData" release-side="duelbot" type="skill3" version="3.232">
  <record alias="Common_Bounce" ... id="65001" ... />
  ...
</table>
```

* Root element: `<table>` (sibling `RankingDaemon` reconstruction accepts `table` or a
  domain-specific root, e.g. `rankingrewardgroup`, case-insensitively).
* Root attributes: `release-module`, `release-side`, `type`, `version`. `version` is read as a
  dotted major/minor string (`ElReader.cpp:49-54` in the sibling reconstruction). **`type` must
  match the descriptor's expected string in §1.2** (e.g. `file pattern Skill3Data*.xml` ⇔ `type="skill3"`).
* Records: zero or more `<record .../>` children; all payload is in attributes (kebab-case names
  such as `alias`, `id`, `level`, `cast-condition`, `gather-range`, `skill-id`, `trained-active-skill-N`,
  `seq-skill-N`). Missing attributes are tolerated by the EL reader (returns NULL); out-of-range
  integers are rejected. `IXmlElement` name/attribute matching is case-insensitive.
* Special nested schemas:
  * `Skill3_ContextScriptData*.xml`: `<table ...><contextscript job="..."><stance link="..." status="..."><layer ...><decision ...>` — parsed by `ContextScriptLoader.cpp.c`.
  * `SummonedSequenceData.xml`: `<table ...><summoned-sequence alias="..."><melee margin="..."><action skill="1" type="use-indexed-skill"/>...`, with `<range>` and other sub-types — parsed by `SummonedSequenceLoader.cpp.c` (sub-types encoded as small ints 3/4/5 at lines 131/151/163).

Parse-error behavior is **fail-fast at startup** for the generic tables: if the alias pass or the
table pass returns false, `FUN_7ff6b4b58580` logs one of the level-0 records below and
`DuelBotDaemon.cpp,221` aborts startup. There are no per-file "skipped" records in the daemon log
(datareader diagnostics arrive through the callback and are emitted as `[datareader], %s`).

| Source file (as emitted) | Line | Level | Format |
|--------------------------|------|-------|--------|
| `data\DataManager.cpp` | 308 | 0 | `failed to load xml reader library., module:%s` |
| `data\DataManager.cpp` | 318 | 0 | `failed to initialize xml reader, module:%s` |
| `data\DataManager.cpp` | 323 | 0 | `failed to setup elreader` |
| `data\DataManager.cpp` | 328 | 0 | `failed to load alias` |
| `data\DataManager.cpp` | 329 | 0 | `failed to load table` |
| `data\DataManager.cpp` | 343 | 0 | `failed to construct data` |
| `data\ContextScriptLoader.cpp` | 222/250/307/375/446 | 0 | `[context-script], invalid contextscript / stance / layer / decision element in line %d, tag name:%s …` and `invalid *. attribute: %s=%s`; `,222` `memory allocation failed` |
| `data\SummonedSequenceLoader.cpp` | 129/150/183/189/317/335 | 0 | `[summoned-sequence], memory allocation failed`; `invalid element in line %d, tag name:%s`; `element create failed in line %d, tag name:%s`; `invalid element subtype, line:%d, subtype:%d` |
| (DLL callback wrapper) | DLL-supplied | 0/1/2 | `[datareader], %s` (`DuelBotTask.cpp.c:1784-1795`) |

No production log contains any of these errors (the `*.log` files were searched), so the shipped
data set is considered valid.

**Optional vs required:**

* Config XML, `XmlReader_sv64.dll` v13, `AIAgentDLL.dll` v0.3.9.16: required (abort on failure).
* `duelbotd-iplist.xml`: optional/self-healing — if missing, the daemon writes a template
  (`<?xml version='1.0' encoding='UTF-8'?><cluster-list>` with clusters `ip='70.1.2.117'
  cluster-id='1'` and `ip='70.1.2.117' cluster-id='10001'`) and continues
  (`DuelBotDaemon.cpp.c:394-409`, `DuelBotGameSessionHandler.cpp.c:366-384`).
* Individual data wildcards: a pattern matching zero files is tolerated (`SkillModifyByEquipmentData*.xml`
  matches nothing in production); a file that exists but fails the schema check aborts startup.

---

## 4. Other config files read

| File | Format | Path source | Effect |
|------|--------|-------------|--------|
| `duelbotd-iplist.xml` (production: `config\duelbotd-iplist.xml`, 122 B) | `<cluster-list><cluster ip='127.0.0.1' cluster-id='7801'/></cluster-list>`; parser iterates element children named `cluster`, reads attribute `cluster-id` via `_wtoi` and attribute `ip` via `inet_addr` (`DuelBotGameSessionHandler.cpp.c:239-256`) | `PathCombineW(config-path, L"duelbotd-iplist.xml")` | Builds the daemon-list/cluster channels. Startup dump `DuelBotGameSessionHandler.cpp,253,(debug),[daemon-list], dump, cluster-id:%d, ip:%s`; incoming sessions are checked against it (`hello success, cluster-id:7801` in production). Missing → template written with 70.1.2.117/1 and /10001 (see §3.2). |
| `AIAgent\Configuration.ini` | Windows INI: `[Logger]`, `[AIAgent]`, `[SkillAlias]`, `[SkillAliasXML]`, `[SkillGroup]`, `[SkillFilter]`, `[ComboSkillData]`, `[DifficultyParams]`, `[Weight]` (81 `WEIGHT_*` entries). Production copy is 10,588 B. | read **inside AIAgentDLL.dll** from `aiagent-data-path` passed via `SetDataPath` (UNVERIFIED which API it uses) | Drives AI weights/aliases/logs; `LoadSharedData` consumes the referenced files: `skillalias/*.csv` + `skillalias/skillalias_*.xml` (9 classes), `skillgroup/*.csv`, `skillfilter/*.csv`, `comboskill/*.csv`, `difficulty/*.csv`, `weight/weight_<job>_<job>.csv`. 128 `.csv` and the XML files exist under `AIAgent\`. `LEARNING_LOG_PATH="AI_LEARN/"`, logs land in `aiagent-log-path\devel\[YYYYMMDD.HHMMSS]AILogger.log` (files exist but are 0 bytes because `DEVEL_LOG_LEVEL="DISABLE"`). |
| `bin\csauth3.cfg` | INI `[PROTOCOL]`, `[CONFIG]`, `[UPDATE]` | not opened by the daemon (no reference in decomp/strings) | Belongs to `ncguardserver64.dll` anti-cheat. Do not treat as a daemon config. |
| `bin\DuelBotDaemon.man` | XML instrumentation manifest | not opened by the daemon | Registers perf counters (`BnS.DuelBotDaemon.*`) with Windows; must be installed via `wevtutil`/lodctr for `PerfCreateInstance` to work. |

No `*.config.xml` other than `duelbotd.config.xml`, and no `*-list.config.xml`, exists in this
install (contrast with RankingDaemon, which has `game-list.config.xml` and
`infogate-list.config.xml`).

---

## 5. Release folder layout and self-location

Required release tree (exact production case):

```
D:\Service\DuelbotDaemon\
  bin\
    DuelBotDaemon.exe
    DuelBotDaemon.man
    duelbotd.config.xml
    XmlReader_sv64.dll          (XmlReader interface v13)
    AIAgentDLL.dll              (version 0.3.9.16)
    bsConsole_sv64.dll          (console mode only)
    dbghelp.dll                 (crash dumps)
    (GeoData_sv64.dll, ggauth64_53.dll, ncguardserver64.dll, StsMsgSrv64.dll — service stack)
    csauth3.cfg                 (anti-cheat, not daemon)
  config\
    duelbotd-iplist.xml
  data\
    <209 XML files from Appendix A; flat, no subdirectories needed>
  AIAgent\
    Configuration.ini
    skillalias\  skillgroup\  skillfilter\  comboskill\  difficulty\  weight\
D:\log\DuelBotDaemon\
  duelbot-daemon(...).log, fatal\, AIAgent\devel\
```

**Not self-locating.** All important paths are absolute in `duelbotd.config.xml`
(`D:\Service\DuelbotDaemon\`, `D:\log\DuelBotDaemon\`, `D:\Service\DuelbotDaemon\config\`,
`D:\service\DuelbotDaemon\data\`, `D:\log\DuelBotDaemon\AIAgent\`,
`D:\Service\DuelbotDaemon\AIAgent\`). Moving the folder requires editing all six values (note the
inconsistent capitalisation of `Service`/`service`, which is harmless on Windows). Only the DLL
loads use bare names, resolved by the normal DLL search order (EXE directory first); the config
file itself is found either as bare `duelbotd.config.xml` relative to CWD or as
`<--conf dir>\duelbotd.config.xml`. A rewrite should make these paths relative to the module
directory and can then drop the `--conf` requirement.

---

## 6. Database / ODBC: none

Evidence that this daemon uses **no** database at all:

1. IAT (all imports of the unpacked image) contains only `KERNEL32.dll, USER32.dll, ADVAPI32.dll,
   SHELL32.dll, MSVCP100.dll, MSVCR100.dll, SHLWAPI.dll, WS2_32.dll, VERSION.dll, IPHLPAPI.DLL`.
   There is no `odbc32.dll`, `odbccp32.dll`, `SQLNCLI*.dll`, or anyADO/OLE-DB import.
2. `mem\modules.txt` (live process module list) has no database client DLL — the loaded
   non-system modules are `DuelBotDaemon.exe`, `bsConsole_sv64.dll`, `AIAgentDLL.dll`.
3. A scan of the whole image for wide/ASCII strings containing `odbc`, `sql`, `dsn=`,
   `driver={`, `database=`, `sqlite`, `connection string` produced only two unrelated random-byte
   substrings (`KSqLK`, `W2sql`).
4. `duelbotd.config.xml` has 26 options and no DB/server/DSN/user/password entry.
5. `Db.cpp.c` is misleadingly named: its functions operate on arrays at `+0x48` with
   `GetTickCount64()` and log categories — an in-memory debug/ring buffer, not a DB client
   (`Db.cpp.c:85-125`, mirrored by `DaemonConfig.cpp.c:110-173`).
6. Alerting is a UDP/TCP sender to `alert-send-address` (`AlertSender.cpp.c`), not a DB write.

The only persistent state is XML/INI/CSV input files and text logs.

---

## 7. Which loaded data is used by the runtime modules

Table lookups use `DataManager` singleton `DAT_7ff6b4bfbfb8 + slot` and vtable slot `+0x70`
(`FindByKey`) / `+0x68` (iterate). Slot mapping from §1.2; examples:

| Slot / table | Consumers |
|---|---|
| `+0x140 duel-bot` | `DuelBotNpc.cpp.c:58,106`; `DuelBotBrain.cpp.c:1029` (brain/challenge setup) |
| `+0x1a0 duel-bot-equipped-item` | `DuelBotNpc.cpp.c:115` |
| `+0x200 duel-bot-trained-skill` | `DuelBotNpc.cpp.c:181` |
| `+0x260 duel-bot-training-room` | `DuelBotBrain.cpp.c:1046` |
| `+0x2c0 effect` | `EffectCatalog.cpp.c:72` (effect id → record) |
| `+0x380 item`, `+0x3e0 itemskill`, `+0x440 set-item`, `+0x560 skill-by-equipment` | `DuelBotPc.cpp.c:72,76,934,1257`; `DuelBotCreature.cpp.c:4984-4989`; `DuelBotNpc.cpp.c:134,139` |
| `+0x4a0 skill3` | `Skill.cpp.c:34`; `DuelBotCreature.cpp.c:168,1856`; `DuelBotPc.cpp.c:178`; `SummonedBrain.cpp.c:253`; `LogFile.cpp.c:28`; `Network.cpp.c:419` |
| `+0x500 skillattributerule` | `Skill.cpp.c:62` (4 attribute chars at record `+0xd8`) |
| `+0x5c0 skillcastcondition3` | `Skill.cpp.c:48`; `DuelBotCreature.cpp.c:1856`; `ControlledPlayingActions.cpp.c:311` |
| `+0x680 skilldashattribute3` | `Skill.cpp.c:42` (record field `+0xc8` = 200) |
| `+0x740 skillgatherrange3` | `Skill.cpp.c:45` (record field `+0xb8`); `ControlledPlayingActions.cpp.c:4199` |
| `+0x7a0 skill-inheritance` | `Skill.cpp.c:78` (walk parent chain), `DuelBotPc.cpp.c:678+`, `Network.cpp.c:337/429` |
| `+0x800 skill-modify-by-equipment` | `DuelBotPc.cpp.c:660+,793+,1351` (item-based skill mods) |
| `+0x860 skillresultcontroll3` | `Skill.cpp.c:39` (record `+0xc0`); `CrashHandler.cpp.c:495` |
| `+0x920 skilltargetfilter3` | `Skill.cpp.c:51` (record `+0xd0`); `CrashHandler.cpp.c:507` |
| `+0x980 soulmask` | `Action.cpp.c:292` |
| `+0x9e0 summoned` | `DuelBotNpcSummoned.cpp.c:188,1138` |
| `+0xa40 summoned-sequence` | `SummonedSequenceLoader.cpp.c:109-127` |

`Skill::initialize` (`Skill.cpp.c:34-79`) is the clearest example of the join: look up
`skill3` by skill id, then resolve `result-controll3`, `dash-attribute3`, `gather-range3`,
`cast-condition3`, `target-filter3`, up to four `attribute-rule` records, and follow
`skill-inheritance` parents. `AliasImpl.cpp.c` and `QuestTableImpl.cpp.c` contain no file names —
they are in-memory indices populated by the generic datareader passes.

---

## 8. Ten most important findings

1. Startup is config → data XML (24 wildcards, 209 files) → iplist → AIAgentDLL → network; the
   2026 log shows ~8.2 s for XML loading and ~5.4 s for AI shared-data loading (19.6 s in 2023).
2. All paths come from six absolute options in `bin\duelbotd.config.xml`; the install is **not**
   self-locating. Data files are flat under `data\`, iplist under `config\`, AI weights under `AIAgent\`.
3. `XmlReader_sv64.dll` is dynamic-loaded twice and pinned to interface version **"13"**;
   `aiagent version` is pinned to **"0.3.9.16"**; the statically linked datareader is pinned to **"32"**.
4. AIAgentDLL has **no static IAT imports** — only `LoadLibraryW`/`GetProcAddress` for
   `GetVersion`, `SetLogPath`, `SetDataPath`, `LoadSharedData`, `New`, `Free`. Return values of the
   four startup calls are ignored, so they are stubbable for a rewrite that reproduces the logs.
5. "wait for loading shared data" (line 305) is just a banner before a synchronous,
   unchecked `LoadSharedData()`; "load completed" (line 343) follows when it returns.
6. Per-creature AI uses `New(creatureId)`/`Free(&ptr)` and vtable slot `+0x168`; a stub must return
   a valid object if duel brains are exercised.
7. All data XML use `<table type="..." version="..."><record .../></table>`; each wildcard has a
   specific expected `type` (e.g. `Skill3Data*.xml` ⇔ `type="skill3"`), and the context-script and
   summoned-sequence tables use nested element schemas.
8. Parse failures are level-0 logs (`failed to load alias/table/construct data`,
   `[context-script] …`, `[summoned-sequence] …`) and abort startup; a wildcard matching zero
   files is fine (`SkillModifyByEquipmentData*.xml` matches none in production).
9. `duelbotd-iplist.xml` (`<cluster-list><cluster ip='…' cluster-id='…'/>`) is optional and
   self-healing: if missing, the daemon writes a 70.1.2.117 / ids 1 & 10001 template. Production
   uses `127.0.0.1` / `7801`.
10. There is **no database/ODBC usage**: no DB imports, no DB strings, no DSN options. `Db.cpp.c`
    is an in-memory debug ring buffer, and `csauth3.cfg` belongs to the anti-cheat DLL.

---

## Appendix A — production data files actually opened (grouped by wildcard)

Case-sensitive names as they exist on disk; order within a group is enumeration order
(UNVERIFIED). 209 files total.

**`Skill3_ContextScriptData*.xml` (11):** Skill3_ContextScriptData_Assassin.xml,
Skill3_ContextScriptData_BladeMaster.xml, Skill3_ContextScriptData_Destroyer.xml,
Skill3_ContextScriptData_ForceMaster.xml, Skill3_ContextScriptData_KungFuFighter.xml,
Skill3_ContextScriptData_SoulFighter.xml, Skill3_ContextScriptData_Summoner.xml,
Skill3_ContextScriptData_SwordMaster.xml, Skill3_ContextScriptData_SwordMaster_Item.xml,
Skill3_ContextScriptData_Warlock.xml, Skill3_ContextScriptData_Warlock_Item.xml

**`DuelBotChallengeData*.xml` (1):** DuelBotChallengeData.xml
**`DuelBotData*.xml` (1):** DuelBotData.xml
**`DuelBotEquippedItemData*.xml` (1):** DuelBotEquippedItemData.xml
**`DuelBotTrainedSkillData*.xml` (1):** DuelBotTrainedSkillData.xml
**`DuelBotTrainingRoomData*.xml` (1):** DuelBotTrainingRoomData.xml
**`FilterData*.xml` (1):** filterData.xml
**`SetItemData*.xml` (1):** SetItemData.xml
**`SkillAttributeRuleData*.xml` (1):** SkillAttributeRuleData.xml
**`SkillByEquipmentData*.xml` (1):** SkillByEquipmentData.xml
**`SkillDashAttribute3Data*.xml` (1):** SkillDashAttribute3Data.xml
**`SkillInheritanceData*.xml` (1):** SkillInheritanceData.xml
**`SkillResultControll3Data*.xml` (1):** SkillResultConTroll3Data.xml
**`SkillTargetFilter3Data*.xml` (1):** SkillTargetFilter3Data.xml
**`SkillModifyByEquipmentData*.xml` (0):** — none present —
**`SoulMaskData*.xml` (1):** SoulMaskData.xml
**`SummonedData*.xml` (1):** SummonedData.xml
**`SummonedSequenceData*.xml` (1):** SummonedSequenceData.xml

**`EffectData*.xml` (58):** effectData_Assassin.xml, effectData_BladeMaster.xml,
effectData_Common.xml, effectData_Destroyer.xml, effectData_ForceMaster.xml, effectData_Gadget.xml,
effectData_Item.xml, effectData_ItemSkill.xml, effectData_ItemSkill_AS.xml,
effectData_ItemSkill_BM.xml, effectData_ItemSkill_DE.xml, effectData_ItemSkill_FM.xml,
effectData_ItemSkill_KF.xml, effectData_ItemSkill_SF.xml, effectData_ItemSkill_SU.xml,
effectData_ItemSkill_SW.xml, effectData_ItemSkill_WL.xml, effectData_KungFuFighter.xml,
effectData_NPC.xml, effectData_NPC2.xml, effectData_NPC2_BeopGiPlant.xml,
effectData_NPC2_BuyuDong.xml, effectData_NPC2_CheonSangBunJi.xml,
effectData_NPC2_EastChungGakJiBuA.xml, effectData_NPC2_EastChungGakJiBuB.xml,
effectData_NPC2_Event.xml, effectData_NPC2_HeaSangMuDom.xml, effectData_NPC2_HeukRyongGyo.xml,
effectData_NPC2_HookCanyon.xml, effectData_NPC2_IslandOfOutlaws.xml,
effectData_NPC2_JukPaeWangRaid.xml, effectData_NPC2_Labyrinth.xml,
effectData_NPC2_PalaceOfSnow.xml, effectData_NPC2_Raid.xml, effectData_NPC2_SecretHall.xml,
effectData_NPC2_SoulNPC.xml, effectData_NPC2_SouthChungGakJiBu.xml,
effectData_NPC2_TempleOfStorm.xml, effectData_NPC2_TreeVill.xml,
effectData_NPC2_VortexTemple.xml, effectData_NPC2_WavesOfNightmare.xml,
effectData_NPC2_WindPlainOfNight.xml, effectData_NPC2_YetiCave.xml,
effectData_NPC_Assassin.xml, effectData_NPC_BladeMaster.xml, effectData_NPC_Common.xml,
effectData_NPC_Destroyer.xml, effectData_NPC_ForceMaster.xml, effectData_NPC_KungFuFighter.xml,
effectData_NPC_Shooter.xml, effectData_NPC_Summoner.xml, effectData_NPC_Warlock.xml,
effectData_Quest.xml, effectData_SoulFighter.xml, effectData_Summoner.xml,
effectData_SwordMaster.xml, effectData_Warlock.xml, effectData_stat.xml

**`item` group (10):** CostumeData_Default.xml, CostumeData_Live.xml, GemData_Default.xml,
GroceryData_Default.xml, GroceryData_EventBM.xml, GroceryData_Live.xml, WeaponData_Default.xml,
WeaponData_Default_new.xml, WeaponData_Live.xml, WeaponData_Pet.xml

**`ItemSkillData*.xml` (9):** ItemSkillData_AS.xml, ItemSkillData_BM.xml, ItemSkillData_DE.xml,
ItemSkillData_FM.xml, ItemSkillData_KF.xml, ItemSkillData_SF.xml, ItemSkillData_SU.xml,
ItemSkillData_SW.xml, ItemSkillData_WL.xml

**`Skill3Data*.xml` (46):** Skill3Data_Assassin.xml, Skill3Data_BladeMaster.xml,
Skill3Data_Common.xml, Skill3Data_Destroyer.xml, Skill3Data_ForceMaster.xml,
Skill3Data_Gadget.xml, Skill3Data_Item.xml, Skill3Data_KungFuFighter.xml, Skill3Data_NPC.xml,
Skill3Data_NPC2.xml, Skill3Data_NPC2_BeopGiPlant.xml, Skill3Data_NPC2_BuyuDong.xml,
Skill3Data_NPC2_CheonSangBunJi.xml, Skill3Data_NPC2_EastChungGakJiBuA.xml,
Skill3Data_NPC2_EastChungGakJiBuB.xml, Skill3Data_NPC2_Event.xml,
Skill3Data_NPC2_HeaSangMuDom.xml, Skill3Data_NPC2_HeukRyongGyo.xml,
Skill3Data_NPC2_HookCanyon.xml, Skill3Data_NPC2_IslandOfOutlaws.xml,
Skill3Data_NPC2_JukPaeWangRaid.xml, Skill3Data_NPC2_Labyrinth.xml,
Skill3Data_NPC2_PalaceOfSnow.xml, Skill3Data_NPC2_Raid.xml, Skill3Data_NPC2_SecretHall.xml,
Skill3Data_NPC2_SoulNPC.xml, Skill3Data_NPC2_SouthChungGakJiBu.xml,
Skill3Data_NPC2_TempleOfStorm.xml, Skill3Data_NPC2_TreeVill.xml,
Skill3Data_NPC2_VortexTemple.xml, Skill3Data_NPC2_WavesOfNightmare.xml,
Skill3Data_NPC2_WindPlainOfNight.xml, Skill3Data_NPC2_YetiCave.xml,
Skill3Data_NPC_Assassin.xml, Skill3Data_NPC_BladeMaster.xml, Skill3Data_NPC_Destroyer.xml,
Skill3Data_NPC_ForceMaster.xml, Skill3Data_NPC_KungFuFighter.xml, Skill3Data_NPC_Shooter.xml,
Skill3Data_NPC_Summoner.xml, Skill3Data_NPC_Warlock.xml, Skill3Data_Quest.xml,
Skill3Data_SoulFighter.xml, Skill3Data_Summoner.xml, Skill3Data_SwordMaster.xml,
Skill3Data_Warlock.xml

**`SkillCastCondition3Data*.xml` (44):** SkillCastCondition3Data_Assassin.xml,
SkillCastCondition3Data_BladeMaster.xml, SkillCastCondition3Data_Common.xml,
SkillCastCondition3Data_Destroyer.xml, SkillCastCondition3Data_ForceMaster.xml,
SkillCastCondition3Data_Gadget.xml, SkillCastCondition3Data_Item.xml,
SkillCastCondition3Data_KungFuFighter.xml, SkillCastCondition3Data_NPC.xml,
SkillCastCondition3Data_NPC2.xml, SkillCastCondition3Data_NPC2_BeopGiPlant.xml,
SkillCastCondition3Data_NPC2_BuyuDong.xml, SkillCastCondition3Data_NPC2_CheonSangBunJi.xml,
SkillCastCondition3Data_NPC2_EastChungGakJiBuA.xml,
SkillCastCondition3Data_NPC2_EastChungGakJiBuB.xml, SkillCastCondition3Data_NPC2_Event.xml,
SkillCastCondition3Data_NPC2_HeaSangMuDom.xml, SkillCastCondition3Data_NPC2_HeukRyongGyo.xml,
SkillCastCondition3Data_NPC2_IslandOFOutlaws.xml, SkillCastCondition3Data_NPC2_JukPaeWangRaid.xml,
SkillCastCondition3Data_NPC2_Labyrinth.xml, SkillCastCondition3Data_NPC2_PalaceOfSnow.xml,
SkillCastCondition3Data_NPC2_Raid.xml, SkillCastCondition3Data_NPC2_SecretHall.xml,
SkillCastCondition3Data_NPC2_SoulNPC.xml, SkillCastCondition3Data_NPC2_SouthChungGakJiBu.xml,
SkillCastCondition3Data_NPC2_TempleOfStorm.xml, SkillCastCondition3Data_NPC2_TreeVill.xml,
SkillCastCondition3Data_NPC2_VortexTemple.xml, SkillCastCondition3Data_NPC2_WavesOfNightmare.xml,
SkillCastCondition3Data_NPC2_YetiCave.xml, SkillCastCondition3Data_NPC_Assassin.xml,
SkillCastCondition3Data_NPC_BladeMaster.xml, SkillCastCondition3Data_NPC_Destroyer.xml,
SkillCastCondition3Data_NPC_ForceMaster.xml, SkillCastCondition3Data_NPC_KungFuFighter.xml,
SkillCastCondition3Data_NPC_Shooter.xml, SkillCastCondition3Data_NPC_Summoner.xml,
SkillCastCondition3Data_NPC_Warlock.xml, SkillCastCondition3Data_Quest.xml,
SkillCastCondition3Data_SoulFighter.xml, SkillCastCondition3Data_Summoner.xml,
SkillCastCondition3Data_SwordMaster.xml, SkillCastCondition3Data_Warlock.xml

**`SkillGatherRange3Data*.xml` (4):** SkillGatherRange3Data_Class.xml,
SkillGatherRange3Data_Item.xml, SkillGatherRange3Data_NPC.xml, SkillGatherRange3Data_NPC2.xml

---

## Appendix B — explicitly UNVERIFIED items

* Exact file-enumeration order inside a wildcard and whether duplicate keys across multiple files
  are overwritten by the last file read (sibling RankingDaemon reconstruction assumes "later wins").
* Whether `--conf=<path>` populates the exact config-manager field `+0x2f0` tested by
  `Crypto.cpp.c:2185`, or a `--conf` copy at `+0x5e` plus another copy.
* Which files/APIs `AIAgentDLL.dll!LoadSharedData` reads internally, and its load order (inferred
  from DLL strings + `Configuration.ini` + empty AILogger logs).
* Whether the four unused table descriptors (of 28) are placeholders or legacy entries.
* Full behavioral fidelity of stubbing AIAgentDLL `New`/`Free` when duel brains are active.
* Exact source line numbers of the config-loader error records (the sibling RankingDaemon
  reconstruction uses 38/42/48/51/58/64/73; duelbot's own logger calls are vtable-mediated).
