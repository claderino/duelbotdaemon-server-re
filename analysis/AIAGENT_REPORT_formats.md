# AIAGENTDLL.DLL — Data Formats, Parsers, Strings, Snappy, Logger, Version

**Target:** `D:\service\DuelbotDaemon\bin\AIAgentDLL.dll` (774,656 bytes, PE32+ x64, image base `0x180000000`)
**Data tree (READ ONLY):** `D:\service\DuelbotDaemon\AIAgent\`
**Analysis artifacts:** `analysis\decomp\AIAgent\*.c`, `analysis\dll\AIAgent_{disasm,xrefs,functions,modules,strings}.txt`, helper `python showfn.py --dll AIAgentDLL <hexRVA>`
**Date of report:** 2026-11-29

All RVAs below are DLL-relative (add `0x180000000` for VA). Function names of form `sub_XXXXX` are recovered names from `analysis\dll\AIAgent_functions.tsv`; the "module" column in that TSV is PDB-attributed and is frequently misleading for the AI code (e.g. AI loaders are labelled `xpath_processor.cpp`), so module attribution is given only where corroborated by string xrefs. Items not provable from the available artifacts are tagged **UNVERIFIED**.

---

## 0. Executive summary of the DLL surface

Export table (15 exports, ordinal base 1):

| Ord | RVA | Name | Role |
|---|---|---|---|
| 1 | `0x26F80` | `Delete` | object destructor thunk |
| 2 | `0x26F90` | `DeleteAll` | global teardown (`sub_1CB70`) |
| 3 | `0x26F50` | `Free` | object release |
| 4 | `0x26F40` | `Get` | accessor (`sub_1C6C0`) |
| 5 | `0x26EC0` | `GetVersion` | returns `L"0.3.9.16"` |
| 6 | `0x26EF0` | `LoadSharedData` | master data loader `sub_1A7E0` |
| 7 | `0x26F10` | `New` | allocate object (0x260 bytes) then `sub_1EE50` |
| 8 | `0x26EE0` | `SetDataPath` | sets global at `0x1800B80F8` via `sub_19CD0` |
| 9 | `0x26ED0` | `SetLogPath` | sets global at `0x1800B8120` via `sub_19C50` |
| 10 | `0x26F00` | `UnloadSharedData` | `sub_1C250` |
| 11 | `0x01000` | `snappy_compress` | third-party Snappy 1.1.1.8 |
| 12 | `0x011F0` | `snappy_max_compressed_length` | third-party |
| 13 | `0x01090` | `snappy_uncompress` | third-party |
| 14 | `0x01210` | `snappy_uncompressed_length` | third-party |
| 15 | `0x01230` | `snappy_validate_compressed_buffer` | third-party |

The host daemon calls `SetDataPath(config+0x28 /* aiagent-data-path */)`, `SetLogPath(config+0x20 /* aiagent-log-path */)`, then `LoadSharedData()` (see `REPORT_startup_config.md`, sections 5–6). Production values: data `D:\Service\DuelbotDaemon\AIAgent\`, log `D:\log\DuelBotDaemon\AIAgent\`.

Embedded third-party code identified by literal paths: `..\AIAgent\3rdParty\tinyxpath_1_3_1\{action_store.cpp,tinyxml.cpp,tinyxmlparser.cpp,xml_util.cpp,xpath_processor.cpp,node_set.h,tinystr.h,tokenlist.h}` and `..\AIAgent\3rdParty\snappy-windows-1.1.1.8\src\snappy.cc`, plus absolute build-machine copies under `E:\DailyBuild01\...`. zlib 1.2.8 strings are also present (`inflate 1.2.8 Copyright 1995-2013 Mark Adler`, `deflate 1.2.8 Copyright 1995-2013 Jean-loup Gailly and Mark Adler`) — likely from the CRT/crypto dependency chain; **UNVERIFIED** which component links it.

---

## 1. Exact data-file formats

All data files are UTF-8 (BOM not present in samples), CRLF line endings, comma-separated with tab padding. Lines beginning with `#` are comments; lines beginning with `@` are include directives (`@filename.csv`, resolved relative to the file's directory via `sub_7E9F0`). Lines beginning with `$` are key=value header directives checked by some parsers. `sub_1CD00` (skillgroup) and `sub_77E70` (alias CSV) explicitly compare the first wide char of a line to `L"#"`; `sub_1CD00`, `sub_1D470`, `sub_1E370` also compare to `L"@"`. The version-check parsers compare `L"="` and `L"1"` literally.

### 1.1 `comboskill/comboskill_<class>.csv` (9 files)

- Header: `$COMBOSKILL_INTERFACE_VERSION=1` (verbatim literal not in DLL; only the fragments `"="`, `"1"`, `"%s"` are in the parser, RVA `0x9B6E6` region).
- Comment columns from file: `# id<TAB>permit<TAB>description<TAB>tick:id, ...`
- Schema: `id:int32`, `permit:bool` (`true`/`false`), `description:string` (Korean), then a **variable-length** sequence of `tick:skill-name` pairs (comma-separated). `tick` is an integer delay/step; skill name is a Unicode string that must exist in SkillGroup/Enumerations.
- Real sample line (`comboskill_assassin.csv` line 8):
  `85001,	true,   암살콤보01,  	0:심장찌르기,	1:안개베기,	3:심장찌르기, ...`
- Parser: `sub_22700` (RVA `0x22700`, size 3076). Its literals: `COMBOSKILL_`, `=`, `1`, `#`, `%s`, plus errors "콤보 스킬 데이터 파일과 인터페이스 버전이 맞지 않습니다." / "최신 콤보 스킬 데이터 파일로 업데이트가 필요합니다." / "콤보 스킬 그룹 파일을 읽는데 실패하였습니다." Registration by `sub_1A7E0` using section `[ComboSkillData]` key `COMBOSKILL_<CLASS>`; loader tag literal `ComboSkillData`, "CSV Loader" label (`L'"%s" 파일을 CSV Loader에 '%s'태그로 등록하였습니다.'`).
- Note: combo IDs occupy the `85001..850NN` range and are also listed in `skillgroup_<class>.csv` (e.g. `85027, 콤보27, 암살콤보27`).

### 1.2 `difficulty/difficulty_<class>.csv` and `difficulty_common.csv` (10 files)

- Header: `$DIFFICULTY_INTERFACE_VERSION=1`.
- Include: `@difficulty_common.csv` in every class file; `difficulty_common.csv` defines `id == 0` defaults.
- Comment columns: `# id<TAB>common_attack<TAB>enab_escape<TAB>enb_defense<TAB>basic_prob<TAB>combo_prob`
- Schema: `id:int32` (0 = default, 1..20 = difficulty level), `common_attack:float [0..1]`, `enab_escape:float [0..1]`, `enb_defense:float [0..1]`, `basic_prob:float [0..1]`, `combo_prob:float [0..1]`. All data rows terminate with a trailing comma.
- Real sample line (`difficulty_common.csv` line 7): `0,		0.0,			1.0,		1.0,		1.0,		1.0,`
- Real sample line (`difficulty_assassin.csv` line 10): `1,		0.542,			0.0,		0.0,		0.231,		0.199,`
- Parser: `sub_1E370` (RVA `0x1E370`, size 2781). Literals: `=`, `1`, `#`, `@`; errors "'%s'파일로부터 난이도[%05d]를 등록하는데 실패하였습니다.", "난이도 설정 파일과 인터페이스 버전이 맞지 않습니다.", "최신 난이도 설정 파일로 업데이트가 필요합니다.", "난이도 설정 파일을 읽는데 실패하였습니다." Conversion uses `sub_79000`/`sub_74D50` (wide-string → numeric, CRT `_Stodx`/`stod` family is linked elsewhere).
- Runtime log format uses the six values: `* Difficulty Setting : Lv.%d(Tick %d) (%d/%f/%f/%f/%f/%f)` (`sub_20D10`, RVA `0x93810`).

### 1.3 `skillalias/*_skill_alias.csv` (8 files)

- No version header. First line is always `#NONE` (sentinel). Then class comment lines (`#검사`, `#권사`, ...) and data lines.
- Schema: comma-separated list of **skill-name strings** on one line; the first token is the canonical skill and subsequent tokens are aliases (or all tokens are equivalent aliases) — **UNVERIFIED** which side is canonical from code alone; `sub_77E70` only splits on `,` (literal `L","` at RVA `0x9B6xx`) and skips `#` lines.
- Real sample line (`critical_skill_alias.csv` line 4): `어검발산천검,	번개베기`
- Real sample line (`kneel_escape_skill_alias.csv`): `뒤구르기`
- Files: `backstep_`, `critical_`, `defense_`, `kneel_escape_`, `link_escape_`, `mezz_`, `resistance_`, `stun_escape_skill_alias.csv`, selected via `[SkillAlias]` keys `SKILLALIAS_{CRITICAL,STUN_ESCAPE,KNEEL_ESCAPE,RESISTANCE,BACKSTEP,DEFENSE,LINK_ESCAPE,MEZZ}`.
- Parser: `sub_77E70` (RVA `0x77E70`, size 1505), registered by `sub_1A7E0` with loader label `SkillAlias`.
- At runtime `sub_21300` re-resolves these keys and warns: "현재 ID[%d]의 이동 스킬이 SkillGroup 또는 Inc 파일에 존재하지 않습니다."

### 1.4 `skillalias/skillalias_<class>.xml` (9 files)

- Declaration: `<?xml version="1.0" encoding="UTF-8" standalone="yes"?>`
- Root: `<SkillAlias job="<Class>" xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance">`. Attribute `job` is read with XPath `//SkillAlias/@job` and compared against `BLADEMASTER`, `KUNGFUFIGHTER`, `FORCEMASTER`, `DESTROYER`, `SUMMONER`, `ASSASSIN`, `SWORDMASTER`, `WARLOCK`, `SOULFIGHTER`, `UNKNOWN` (wide literals at `0x9B710..0x9B7F8`, compared by `sub_7CEA0`/`sub_7CA50` after `towlower`/`toupper`).
- Structure:
  - `<ExpectMezzTypes>` → repeated `<ExpectMezzType name="..." result="GroupN">` with optional children `<SkillName>`, `<SkillID>`, `<IsDown>`, `<IsStun>`, `<IsKneel>`, `<IsMidAir>`, `<IsBlocking>`, `<IsFreezing>`, `<IsSkywalk>` (boolean text `True`; empty when false). `name` is a human label, `result` is one of `Group1..Group5`.
  - Simple alias containers, each with zero or more `<SkillName>text</SkillName>`: `<BackstepSkills>`, `<CriticalSkills>`, `<CriticalBuffSkills>`, `<CriticalGroundSkills>`, `<DefenseSkills>`, `<ResistanceSkills>`, `<KneelEscapeSkills>`, `<LinkEscapeSkills>`, `<StunEscapeSkills>`, `<PiercingDefendSkills>`, `<PiercingBounceSkills>`, `<ShieldBreakSkills>`.
  - `<CatchingSkills>` → repeated `<ChanceCondition>` containing `<SkillName>`, `<Duration><Min>..</Min><Max>..</Max></Duration>`, `<Distance><Min>..</Min><Max>..</Max></Distance>` (integer tick / distance units).
  - Occasional stray `<time>200</time>` element inside `<DefenseSkills>` (e.g. `skillalias_assassin.xml` line 133) — not queried by any XPath in the DLL.
- Real sample element (`skillalias_assassin.xml` line 79–82):
  `<ExpectMezzType name="폭파_스턴" result="Group4"><SkillName>폭파</SkillName><IsStun>True</IsStun></ExpectMezzType>`
- Real sample element (`skillalias_assassin.xml` lines 181–191):
  `<ChanceCondition><SkillName>그림자밟기</SkillName><Duration><Min>50</Min><Max>220</Max></Duration><Distance><Min>0</Min><Max>300</Max></Distance></ChanceCondition>`
- **MISMATCH / UNVERIFIED:** samples use `<ShieldBreakSkills>` (all 9 XML files) but the DLL queries `//SkillAlias/ShieldBrokenSkills/...` (see §2). Those three XPath queries should return empty sets against production data unless tinyXPath performs an undocumented normalization (UNVERIFIED).
- Parser: `sub_7A920` (RVA `0x7A920`, size 9316) using tinyXPath 1.3.1 / tinyXML; file selected via `[SkillAliasXML]` `SKILLALIAS_<CLASS>`; loader label `SkillAliasXML`, message `'"%s" 파일을 SkillAlias Loader에 '%s'태그로 등록하였습니다.'`.

### 1.5 `skillfilter/skillfilter_<class>.csv` and `skillfilter_common.csv` (10 files)

- Header: `$SKILLFILTER_INTERFACE_VERSION=1`. Includes: `@skillfilter_common.csv`.
- Comment columns: `#id(alias)<TAB>consume_sp<TAB>force_movable<TAB>ignore_effective<TAB>permit`
- Schema: `id:int32` (skill/move ID), `consume_sp:int32` (can be negative; `-1` appears to mean "use default"), `force_movable:bool`, `ignore_effective:bool`, `permit:bool`. Trailing comma optional (common file has none, class file has none).
- Real sample line (`skillfilter_common.csv` line 9): `90001,		0,			false,			false,				true`
- Real sample line (`skillfilter_assassin.csv` line 13): `25000,		-1,			true,			false,				true`
- Parser: `sub_1D470` (RVA `0x1D470`, size 3433). Literals `=`, `1`, `#`, `@`; errors "해당 직업[%02d]의 스킬[%05d] 필터를 등록하는데 실패하였습니다.", "스킬 필터 파일과 인터페이스 버전이 맞지 않습니다.", "최신 스킬 필터 파일로 업데이트가 필요합니다.", "스킬 필터 파일을 읽는데 실패하였습니다." Boolean normalization uses `towlower` and compares `false`/`0` (`sub_78C80`). Registration via `[SkillFilter]` key `SKILLFILTER_<CLASS>`; log `스킬 필터 파일(%s)을 '%s'태그로 로드하였습니다.`.

### 1.6 `skillgroup/skillgroup_<class>.csv` and `skillgroup_common.csv` (10 files)

- No version header. Includes: `@skillgroup_common.csv`.
- Comment columns: `# id<TAB>group_name<TAB>description`
- Schema: `id:int32`, `group_name:string` (Korean), `description:string`. Trailing comma present on most rows, absent on a few (e.g. lines 16–18 of `skillgroup_common.csv`).
- Real sample line (`skillgroup_common.csv` line 5): `90001,	거리유지,		거리유지,`
- Real sample line (`skillgroup_assassin.csv` line 9): `25267,		뇌격살,			뇌격살,`
- IDs: 90001..90011 = move actions; 20000 = skill cancel; 90000 = move cancel; 65013 = escape; 25xxx = class skills; 85xxx = combos.
- Parser: `sub_1CD00` (RVA `0x1CD00`, size 1889), recursive for `@include` (it calls itself at `0x1D097`). Literals `#`, `@`; errors "해당 스킬[%05d/%s/%s]을 등록하는데 실패하였습니다.", "- 이미 등록된 스킬이거나 Enumerations/*.inc 파일에 포함되지 않은 그룹일 수 있습니다.", "스킬 그룹 파일을 읽는데 실패하였습니다." Registration via `[SkillGroup]` key `SKILLGROUP_<CLASS>`; log `스킬 그룹 파일(%s)을 '%s'태그로 로드하였습니다.` The error text references `Enumerations/*.inc` (a directory that is not present in the production data tree — **UNVERIFIED** whether supplied elsewhere).

### 1.7 `weight/weight_<attacker>_<defender>.csv` (81 files, 9×9 class pairs)

- First line is a comment giving dimensions: `# <N>+1 x 400`, where N varies by pair (98..124).
- Two blocks, each delimited by `BEGIN,` and `END,`:
  - Block 1: **N rows**, each with **400 float columns** (comma-separated, trailing comma; splitting yields N+1 tokens because of the trailing empty field).
  - Block 2: **1 row** with **400 float columns** (splitting yields 401 tokens). This is a bias/intercept vector — semantics **UNVERIFIED**.
- Real sample (first two lines of `weight_assassin_assassin.csv`):
  `# 124+1 x 400`
  `BEGIN,`
  `0.346500715896, 8.23103486872, -30.5340830313, 2.47782395066, -9.75619967546, ...`
  and at line 406–408: `BEGIN,` / `17.4890530303, 1.70758288248, -19.7399884863, ...` / `END,`.
- Parsed by `sub_825A0` (RVA `0x825A0`, size 2077): literals `#`, `BEGIN`, `END`; uses `sub_79100` → CRT `stod` (`invalid stod argument`, `stod argument out of range`) to convert each field to double (xmm registers / `movsd`). `sub_81F80` (RVA `0x81F80`, size 1562) references extension `.dat` and calls `sub_825A0`; it reads binary `istream` data too — likely a binary cache path, but no `.dat` files exist in production, so **UNVERIFIED**.
- File assignment: `sub_23380` (RVA `0x23380`, size 621) reads `[Weight]` key `WEIGHT_<A>_<B>` and logs `'"%s"와 "%s" 대결을 위한 Weight 데이터가 존재하지 않습니다.'`; error `외부에 의해 지정된 Weight Data를 할당하였습니다.` Also `sub_5EA60`: `Weight 파일과 Feature의 크기가 맞지 않습니다. 새로운 학습 데이터가 필요합니다.` Feature-count string `Feature` at `0x99554`; `sub_5EA60` validates matrix shape.
- **Config typo:** `[Weight]` uses key `WEIGHT_*_SOULFIGTHER` (missing "I") while the file name is `weight_*_soulfighter.csv`; this matches the DLL literal `WEIGHT_` + `_` concatenation, so it is intentional in the shipped build, not a report typo.
- Runtime learning files referenced but **absent** from the production tree: `QLog/`, `Difficulty/difficulty_trainee.csv`, `Difficulty/difficulty_trainer.csv`, `Weight/` and paths built as `0x%I64x` + `_` + `/` + `5940/`, `5941/`, `QLog/`, `CHANGE WEIGHT FILE : %s(%s)` (`sub_21300`, RVA `0x21300`).

### 1.8 `Configuration.ini` (single file, UTF-8 with Korean comments)

Sections and keys (production values shown in §4). All keys are read with the Win32 `GetPrivateProfileStringW` / `GetPrivateProfileIntW` imports (see `0x1800B1834..0x1800B18A2` in the import table).

| Section | Keys |
|---|---|
| `[Logger]` | `LOG_MODE_FLAG`, `DEVEL_LOG_LEVEL`, `DEVEL_LOG_PRINT_CONSOLE`, `MAX_QLEARN_LOGGING_COUNT` |
| `[AIAgent]` | `LEARNING_SERVER_MODE`, `LEARNING_LOG_PATH`, `MAX_TRY_COUNT`, `SKILL_TRACE_LOG`, `COMMON_ATTACK_FREQUENCY`, `ENABLE_COMBO_SKILLS`, `ESCAPE_RULES_ENABLE_PROBABILITY`, `DEFENSIVE_RULES_ENABLE_PROBABILITY`, `QDECISION_EPSILON`, `BASIC_SKILL_RETURN_PROBABILITY`, `COMBO_SKILL_RETURN_PROBABILITY`, `MOVE_ACTION_RETURN_PROBABILITY`, `DASH_EXEC_TIME_THRESHOLD`, `DASH_EXEC_REACT_PROBABILITY`, `DASH_EXEC_REACT_PROBABILITY_EQUAL_COND`, `DASH_EXEC_REAR_DASH_PROBABILITY`, `DEBUG_MODE_ONLY_DEFENSE`, `ALLOW_DIFFICULTY_PRESS_BY_SUMMONED`, `ALLOW_DIFFICULTY_RESPOND_TO_SUMMONED`, `ALLOW_DIFFICULTY_USE_SPIN_TO_TARGET`, `ADJUST_DIFFICULTY_<CLASS>` ×9 |
| `[SkillAlias]` | `SKILLALIAS_{CRITICAL,STUN_ESCAPE,KNEEL_ESCAPE,RESISTANCE,BACKSTEP,DEFENSE,LINK_ESCAPE,MEZZ}` |
| `[SkillAliasXML]` | `SKILLALIAS_<CLASS>` ×9 |
| `[SkillGroup]` | `SKILLGROUP_<CLASS>` ×9 |
| `[SkillFilter]` | `SKILLFILTER_<CLASS>` ×9 |
| `[ComboSkillData]` | `COMBOSKILL_<CLASS>` ×9 |
| `[DifficultyParams]` | `DIFFICULTY_<CLASS>` ×9 |
| `[Weight]` | `WEIGHT_<A>_<B>` ×81 |

Config object construction: `sub_79EA0` (RVA `0x79EA0`) takes data path from `sub_79C70`, joins `Configuration.ini` via `sub_7A8B0`, and stores into the object at `+8`. AI parameters are read by `sub_1EE50` (RVA `0x1EE50`, reached from exported `New` at `0x26F10`); defaults observed: `LEARNING_SERVER_MODE = NORMAL` with accepted values `NORMAL`/`USERLOG`/`QLEARN`/`DIFFICULTY` (the DLL only has literals `NORMAL`, `USERLOG`, `QLEARN`, `DIFFICULTY` at `0x93110..0x931C0`), `LEARNING_LOG_PATH = AI_LEARN/`.

---

## 2. Parser/function map and XPath expressions

### 2.1 File family → parser

| Family | Master registration | Actual parser | RVA | Size | Key literals |
|---|---|---|---|---|---|
| comboskill | `sub_1A7E0`, section `ComboSkillData`, key `COMBOSKILL_` | `sub_22700` | `0x22700` | 3076 | `COMBOSKILL_`, `=`, `1`, `#`, `%s` |
| skillgroup | `sub_1A7E0`, `SkillGroup`, `SKILLGROUP_` | `sub_1CD00` | `0x1CD00` | 1889 | `#`, `@` (recursive) |
| skillalias CSV | `sub_1A7E0`, `SkillAlias`, `SkillAlias Loader` | `sub_77E70` | `0x77E70` | 1505 | `#`, `,` |
| skillalias XML | `sub_1A7E0`, `SkillAliasXML` | `sub_7A920` | `0x7A920` | 9316 | 67 XPath literals (§2.2) |
| skillfilter | `sub_1A7E0`, `SkillFilter`, `SKILLFILTER_` | `sub_1D470` | `0x1D470` | 3433 | `=`, `1`, `#`, `@` |
| difficulty | `sub_1A7E0`, `DifficultyParams`, `DIFFICULTY_` | `sub_1E370` | `0x1E370` | 2781 | `=`, `1`, `#`, `@` |
| weight | `sub_1A7E0`, `Weight`, `Weight Loader` | `sub_825A0` (CSV), `sub_81F80` (`.dat`/container) | `0x825A0`, `0x81F80` | 2077, 1562 | `#`, `BEGIN`, `END`, `.dat` |
| assignment by pair | `sub_23380` | — | `0x23380` | 621 | `WEIGHT_`, `_` |
| Configuration.ini | `sub_79EA0` | `sub_1EE50`, `sub_2EFD0` | `0x79EA0`, `0x1EE50`, `0x2EFD0` | 282, 2700, 2280 | all config keys |

Master loader `sub_1A7E0` (RVA `0x1A7E0`, size 5832) iterates the config sections in this exact order: `ComboSkillData` → `SkillGroup` → `SkillAlias` → `SkillAliasXML` → `SkillFilter` → `DifficultyParams` → `Weight`, logging `데이터를 로딩 중입니다...` at start and `데이터 로드가 완료되었습니다.` at end. It logs failures as `'"%s" 파일을 읽는데 실패하였습니다.'`.

### 2.2 All XPath literal strings and their code xrefs

All 67 XPath literals are ASCII strings in `.rdata` at RVAs `0x9A8B0..0x9B6B0` and are referenced **only by `sub_7A920`** (RVA `0x7A920`, "SkillAlias XML parser"). They are listed verbatim below by purpose. `%d` is a `swprintf`-style index placeholder, 1-based.

Root / job:
```
0x9A8B0  //SkillAlias/@job
0x9B6F4  group                     (ASCII helper literal used by sub_7CEA0, not an XPath)
```

Expected mezz types (19):
```
0x9A8C8  //SkillAlias/ExpectMezzTypes
0x9A8E8  count(//SkillAlias/ExpectMezzTypes/ExpectMezzType)
0x9A920  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/@result
0x9A958  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/SkillName
0x9A9A0  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/SkillName/text()
0x9A9E8  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/SkillID
0x9AA20  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/SkillID/text()
0x9AA60  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsDown
0x9AA98  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsDown/text()
0x9AAD8  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsStun
0x9AB10  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsStun/text()
0x9AB50  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsKneel
0x9AB88  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsKneel/text()
0x9ABC8  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsMidAir
0x9AC10  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsMidAir/text()
0x9AC50  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsBlocking
0x9AC90  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsBlocking/text()
0x9ACD8  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsFreezing
0x9AD20  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsFreezing/text()
0x9AD68  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsSkywalk
0x9ADB0  //SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsSkywalk/text()
```
(that is 21 lines including the container and count).

Simple alias containers (12 × 3 = 36):
```
//SkillAlias/<Container>
count(//SkillAlias/<Container>/SkillName)
//SkillAlias/<Container>/SkillName[%d]/text()
```
`<Container>` ∈ `BackstepSkills` (`0x9ADF8`), `CriticalSkills` (`0x9AE80`), `CriticalBuffSkills` (`0x9AF08`), `CriticalGroundSkills` (`0x9AF98`), `DefenseSkills` (`0x9B030`), `ResistanceSkills` (`0x9B0B0`), `KneelEscapeSkills` (`0x9B138`), `LinkEscapeSkills` (`0x9B1C0`), `StunEscapeSkills` (`0x9B248`), `PiercingDefendSkills` (`0x9B2D0`), `PiercingBounceSkills` (`0x9B368`), `ShieldBrokenSkills` (`0x9B400`).

Catching skills (9):
```
0x9B490  //SkillAlias/CatchingSkills
0x9B4B0  count(//SkillAlias/CatchingSkills/ChanceCondition)
0x9B4F0  //SkillAlias/CatchingSkills/ChanceCondition[%d]/SkillName/text()
0x9B538  //SkillAlias/CatchingSkills/ChanceCondition[%d]/Duration
0x9B580  //SkillAlias/CatchingSkills/ChanceCondition[%d]/Duration/Min/text()
0x9B5D0  //SkillAlias/CatchingSkills/ChanceCondition[%d]/Duration/Max/text()
0x9B618  //SkillAlias/CatchingSkills/ChanceCondition[%d]/Distance
0x9B660  //SkillAlias/CatchingSkills/ChanceCondition[%d]/Distance/Min/text()
0x9B6B0  //SkillAlias/CatchingSkills/ChanceCondition[%d]/Distance/Max/text()
```

Xref evidence: `AIAgent_xrefs.txt` entry `=== sub_7A920 (sub_7A920 size 9316)` lists all of the above as `str` lines; no other function references any `//SkillAlias/` literal. `AIAgent_strings.txt` confirms the RVAs and ASCII encoding.

tinyXPath internals used by this parser resolve element/attribute nodes via `xml_util.cpp` functions `sub_09DC0`, `sub_09F70` (strings `XEp_elem`, `XNp_parent`, `false`) and `xpath_processor.cpp` functions `sub_0B9C0..sub_5A6D0` (axis names `ancestor`, `ancestor-or-self`, `attribute`, `child`, `descendant`, `descendant-or-self`, `following`, `following-sibling`, `namespace`, `parent`, `preceding`, `preceding-sibling`, `processing-instruction`, `comment` at `0x91228..0x91318`; functions `ceiling`, `concat`, `contains`, `count`, `floor`, `normalize-space`, `position`, `starts-with`, `string-length`, `substring`, `translate` at `0x925C8..0x92660`).

---

## 3. Snappy 1.1.1.8 exports

Source path literal: `..\AIAgent\3rdParty\snappy-windows-1.1.1.8\src\snappy.cc` (RVA `0x90B30`, wide), plus `...\src\snappy-internal.h` and `...\src\snappy-stubs-internal.h` assert strings.

| Export | RVA | Signature (x64 rcx/rdx/r8/r9) | Behavior |
|---|---|---|---|
| `snappy_compress` | `0x1000` | `int snappy_compress(const char* input, size_t input_length, char* compressed, size_t* compressed_length)` | If output capacity `*compressed_length < 32 + input_length + input_length/6`, returns **2** without touching input. Else calls internal `sub_02070` (RawCompress wrapper) and writes produced size into `*compressed_length`; returns **0**. |
| `snappy_max_compressed_length` | `0x11F0` | `size_t snappy_max_compressed_length(size_t source_length)` | Pure arithmetic: `32 + n + floor(n/6)` (`mul` by `0xAAAA…AAAB`, `shr rdx,2`, `lea rax,[rdx+rcx+0x20]`). |
| `snappy_uncompress` | `0x1090` | `int snappy_uncompress(const char* compressed, size_t compressed_length, char* uncompressed, size_t* uncompressed_length)` | Parses the leading canonical varint (up to 5 bytes, 7 bits each; 5th byte masked to `<0x10`) to get the uncompressed size; returns **1** for malformed/truncated header, **2** if `*uncompressed_length` too small, calls internal `sub_02760`, returns **1** on internal failure, **0** and writes the length on success. |
| `snappy_uncompressed_length` | `0x1210` | `int snappy_uncompressed_length(const char* compressed, size_t compressed_length, size_t* result)` | Thin wrapper: `sub_19E0` (GetUncompressedLength), converts bool to int via `sete cl` → **0 on success, 1 on failure**; writes length via the pointer passed through to the internal function. |
| `snappy_validate_compressed_buffer` | `0x1230` | `int snappy_validate_compressed_buffer(const char* compressed, size_t compressed_length)` | Thin wrapper: `sub_025A0` (IsValidCompressedBuffer), `sete cl` → **0 on success, 1 on failure**. |

**Are they used internally by the AI?** Evidence says **no**: in `AIAgent_xrefs.txt` there are **zero** lines matching `calls sub_01000`, `calls sub_01090`, `calls sub_011F0`, `calls sub_01210`, or `calls sub_01230`. Conversely each internal snappy routine has exactly one caller, the matching export wrapper (`sub_02070` ← `snappy_compress`; `sub_02760` ← `snappy_uncompress`; `sub_19E0` ← `snappy_uncompressed_length`; `sub_025A0` ← `snappy_validate_compressed_buffer`). Conclusion: the five functions are **export-only**, supplied to the host daemon, not consumed by AI logic in this DLL. (UNVERIFIED caveat: an external caller could call them through the export table; that host usage is outside this binary.)

**Bonus:** zlib 1.2.8 strings exist but there are no `uncompress`/`compress2` imports from a zlib DLL — static zlib is linked somewhere in the third-party chain. **UNVERIFIED** which component uses it.

---

## 4. Logger behavior

### 4.1 Path configuration

- The daemon sets the log root via `SetLogPath(config+0x20 /* aiagent-log-path */)`; compiled-in fallback returned by `sub_2EEC0` (RVA `0x2EEC0`, size 261) is `L"aiagent/log/"`. Production `aiagent-log-path = D:\log\DuelBotDaemon\AIAgent\`.
- `Configuration.ini` is located from the data path (`sub_79EA0` → `sub_79C70` + `Configuration.ini`); default data path literal `L"aiagent/"` (RVA `0x9A858`).
- `SetLogPath` thunk `0x26ED0` → `sub_19C50` stores the wide string in global `0x1800B8120`; `SetDataPath` `0x26EE0` → `sub_19CD0` stores in `0x1800B80F8`.

### 4.2 Level / mode configuration (`sub_2EFD0`, RVA `0x2EFD0`, size 2280)

- Reads section `Logger` (fallback section literal `AILogger` is also present at `0x95C30`).
- `LOG_MODE_FLAG` (default literal `DEVEL`): value lowercased in place with `tolower`, then substring-tested for `devel` (5 chars), `battle` (6), `qlearn` (6) via `sub_287F0`; results stored as booleans at logger object offsets `+0x38`, `+0x39`, `+0x3A`. Production value is the empty string `""`, so all three flags are off.
- `DEVEL_LOG_LEVEL` (default literal `VERBOSE`): value lowercased, then prefix-compared in order `debug`, `info`, `warning`, `error`, `disable`. Observed enum writes to `logger+0x420`: `debug → 0`, `info → 2`, `warning → 3`, `error → 4`, `disable → 5`, no-match/`VERBOSE → 0`. Value **1** has no literal mapping in the parser — **UNVERIFIED** (possibly `VERBOSE` in a different build). Production value is `DISABLE` → 5.
- `DEVEL_LOG_PRINT_CONSOLE`: bool (`sub_7A1B0` reads "true"/"false"), stored at `+0x3B`.
- `MAX_QLEARN_LOGGING_COUNT`: int (production `500`); used with format `. [Max:%d]`.
- Six emitters exist with level prefixes: `sub_30020` `[V] `, `sub_30140` `[D] `, `sub_30260` `[I] `, `sub_30380` `[W] `, `sub_304B0` `[E] `. Each uses `vswprintf_s` with `"[X] %s >> %s"` (with trailing newline) and calls `OutputDebugStringW` when console output is enabled.

### 4.3 File naming (`sub_31890`, RVA `0x31890`, size 317)

- Called from `sub_2FC40` (RVA `0x2FC40`) with `r8=0` for normal files (`.log`) and `r8!=0` for temporary files (`.tmp`).
- Uses `_time64` + `_localtime64_s`, adds 1900 (`0x76C`) to `tm_year` and 1 to `tm_mon`.
- Verbatim filename format (RVA `0x96010`): `[%04d%02d%02d.%02d%02d%02d]%s%s`
  → e.g. `[20261129.130501]devel/<name>.log`, where the second `%s` is `.log` (or `.tmp`) and the first `%s` is the path prefix built by `sub_2FC40`.
- `sub_2FC40` creates three files by joining the log root with `L"devel/"`, `L"battle/"`, `L"qlearn/"` and the timestamped name; it sets a UTF-8 `codecvt` facet on each `wofstream`. Opens are logged as `Open Devel Log : %s => %s ` (note trailing space and `\n` in the literal); closes as `Close Devel Log %s ` in `sub_2F9F0`/`sub_2FF70`.
- Related runtime log message: `%s=>%s? ?? ??? ??. ` (Korean, RVA `0x95FC0`) emitted by `sub_31070`; `AILogger`/`DEVEL` section fallback strings also present.

### 4.4 Verbatim diagnostic format strings (representative, all from `.rdata`)

Loader:
```
데이터를 로딩 중입니다...
"%s" 파일을 CSV Loader에 '%s'태그로 등록하였습니다.
"%s" 파일을 읽는데 실패하였습니다.
스킬 그룹 파일(%s)을 '%s'태그로 로드하였습니다.
"%s" 파일을 SkillAlias Loader에 '%s'태그로 등록하였습니다.
스킬 필터 파일(%s)을 '%s'태그로 로드하였습니다.
난이도 설정 파일(%s)을 '%s'태그로 로드하였습니다.
"%s" 파일을 Weight Loader에 '%s'태그로 등록하였습니다.
데이터 로드가 완료되었습니다.
```
Decision trace (SKILL_TRACE_LOG):
```
===================================================
CURRENT SKILL [%s<TAB>: %05d], FLOWSTEP = %d
CURRENT SKILL (%s) [%s<TAB>: %05d], FLOWSTEP = %d
CURRENT MOVE  [%s<TAB>: %05d]
UPDATED SKILL [%s<TAB>: %05d]> AVAILABLE(%5s), COOLDOWN(%5s), EFFECTIVE(%5s), IN_USE(%5s), CHOOSABLE(%5s)
---------------------------------------------------
CHOOSED SKILL ACTION : %s
CHOOSED MOVE ACTION  : %s
EXTRACT RESULT : %s(%d)
CANCELED COMBO SKILL %05d(%10s) : LV_%02d
%d TRIED COMBO SKILL %05d(%10s) : LV_%02d
SPELT SKILL %10s(%05d) : LV_%02d
SKIPPED SKILL BY PROBABILITY %10s(%05d) : LV_%02d
SPELT COMBO %10s(%05d) : LV_%02d
SKIPPED COMBO BY PROBABILITY %10s(%05d) : LV_%02d
NO SPELT SKILL (DELAYED - %10s(%05d) : LV_%02d)
Set Hold! [%d] => %d %d
SPELT MOVE (%05d)
SKIPPED MOVE BY PROBABILITY (%05d)
NO SPELT SKILL (EMPTY QUEUE)
TRUE / FALSE
```
`<TAB>` denotes an embedded U+0009 in the literal (the plain `extract_strings.py` output splits these into two rows; the `str` lines in `AIAgent_xrefs.txt` preserve them).

Battle / rule trace:
```
* Battle Begin [0x%016x] vs [0x%016x]
* Difficulty Setting : Lv.%d(Tick %d) (%d/%f/%f/%f/%f/%f)
[NEW_MOVE] ESCAPE_CORNER:  / MOVE_TO_TARGET:  / SIDE STEP:  / SPIN TO TARGET:
:%s, TICK:%d, SP:%d, EnemyStep:%d
[IsDangerZone] Ground Skill = %d / Danger skill = %d / Ground Simultaenous Skill = %d / Danger simultaenous skill = %d
[CURRENT Character Status] %s <%i, %i> <TIME TICK:%i>       (and LINK:/DOWN:/STUN:/KNEEL: variants)
[CURRENT Target Status] %s <%i, %i> <TIME TICK:%i>          (and LINK:/DOWN:/STUN:/KNEEL:/AIR01:/AIR02:/AIR03: variants)
[DefendDeadlyAttackRule] Selected Skill: %s, Move: %s <TIME TICK:%i>
[RunCatchingSkill] Selected Skill: %s, Move: %s <TIME TICK:%i>
[EscapeManagementRule] Selected Skill: %s, Move: %s <TIME TICK:%i>
[RunActionFlash] Selected Skill: %s, Move: %s <TIME TICK:%i>
[RunActionHide] Selected Skill: %s, Move: %s <TIME TICK:%i>
[DefensiveRule] Selected Skill: %s, Move: %s <TIME TICK:%i>
[DefensiveRule] Target Powerful Skill : %s, Defend Immune State
[DefensiveRule] Target Powerful Skill : %s
[GetMezzExtensionRule] Remain Time: %i [END]
[GetMezzExtensionRule] Remain Time: %i, Selected Skill: %s, Move: %s <TIME TICK:%i>
[MEZZ EXTENSION] TARGET: STUN %i <TIME TICK %i>  (also KNEEL, DOWN; and "- SKILL SELECTION:%s" variants)
[COMBO-DEBUG / CURRENT TARGET STATUS] LINK:%s/%ims DOWN:%s/%ims KNEEL:%s/%ims STUN:%s/%ims MIDAIR1:%s/%ims MIDAIR2:%s/%ims MIDAIR3:%s/%ims <TIME TICK:%i>
[COMBO-DEBUG / SKILL STATUS] %s , AV:%s, COOL:%s, EFF:%s <TIME TICK:%i>
[TACTICAL_MODE] Run Tactics -
Weight  /  Feature  /  Change weight: CHANGE WEIGHT FILE : %s(%s)
```
Korean rule traces (verbatim):
```
[스킬 업데이트 기간] ===================
이동불가 / 이동가능
[뒤구르기Sensing-01] 남은시간: %i
[뒤구르기 Catching] 남은시간:%i, 거리:%i
[뒤구르기 Catching] CATCHING SKILL %i
[뒤구르기 Catching] 상대방이 뒤구르기를 선택 STEP1. 남은시간:%i, 거리:%i
[뒤구르기 Catching] 상대방이 뒤구르기를 선택 STEP1-1. 남은시간:%i, 거리:%i, SkillIdx:%i
[뒤구르기 Catching] 상대방이 뒤구르기를 선택 STEP2. 남은시간:%i, 거리:%i
[뒤구르기 Catching] Catching 스킬 후보군. 남은시간:%i, 거리:%i, SkillName:%s, Available:%s, Cool:%s, Effective:%s
[뒤구르기 Catching] 뒤구르기에 대응하기 위해 특정 스킬 선택. 남은시간:%i, 거리:%i
[역사내력상태] 남은 내력: %i
[GetMezzExtensionRule] 장악을 기달리자 Remain Time: %i, Selected Skill: %s, Move: %s <TIME TICK:%i>
[COMBO-DEBUG / 후퇴] bIsEnableInitiate:%s, bIsRunningCombo:%s, bTargetAbnormal:%s, bNotUseStun:%s, bNotUseKneel:%s
```

---

## 5. Version resource and build metadata

- **No `VS_VERSION_INFO` resource.** Binary search for `VS_VERSION_INFO`, `FileVersion`, `ProductVersion`, `SNAPPY`, `tinyXPath`, `1.3.1`, `1.1.1`, `2017` returned no hits. The only resource is `RT_MANIFEST` (type 24), ID 2, language 1033, 346 bytes:
  `<?xml version="1.0"?><assembly ... manifestVersion="1.0"><trustInfo ...><requestedExecutionLevel level="asInvoker" uiAccess="false"/></...>` — no version fields.
- **API version:** exported `GetVersion` (RVA `0x26EC0`) returns `L"0.3.9.16"` (RVA `0x946D8`). The daemon compares it against compiled-in required version `L"0.3.9.16"` and logs `[duelbot-daemon], load aiagent dll (%s version %s)` (see `REPORT_startup_config.md`).
- **PE timestamp:** `IMAGE_FILE_HEADER.TimeDateStamp = 1497939573` = **2017-06-20 06:19:33 UTC**; file mtime 2017-06-20 15:21:09 local. Debug directory entry (type 2, `IMAGE_DEBUG_TYPE_CODEVIEW`, struct timestamp identical) contains `RSDS` signature `{5B83F7A6-3EE3-4D2E-B1B6-B6F61B3A9E80}`, Age 1, PDB path:
  `E:\DailyBuild01\DuelBotDaemon-GARENA-0.0.210\depot\Branch\210GRN\Program\output\server\bin\AIAgentDLL.pdb`
  (RVA `0x9FBD0`, ASCII; wide copy at `0x90870` region). This yields build line **GARENA-0.0.210 / branch 210GRN / DailyBuild01**.
- Third-party versions from embedded paths/strings: tinyXPath **1.3.1**, snappy-windows **1.1.1.8**, zlib **1.2.8**.
- Comment/docs version markers in data: `$COMBOSKILL_INTERFACE_VERSION=1`, `$SKILLFILTER_INTERFACE_VERSION=1`, `$DIFFICULTY_INTERFACE_VERSION=1`.

---

## 6. String inventory — AI-specific literals (CRT/framework noise excluded)

Full raw inventory: `analysis\dll\AIAgent_strings.txt` (3,063 ASCII+UTF-16 strings with RVAs); AI-specific cluster is `.rdata` `0x92868..0x9B830` (428 entries). Below is the complete AI-specific inventory grouped by purpose, with RVAs. Third-party tinyXML/tinyXPath/snappy/zlib literals are grouped separately at the end.

### 6.1 File families, loader tags, include/version tokens
```
0x92868 ComboSkillData        0x92890 "%s"         0x928A0 CSV Loader      0x928B8 '%s'
0x92910 SkillGroup            0x92928 SKILLGROUP_  0x92950 (%s)            0x9295A '%s'
0x92980 SkillAlias            0x92998 SkillAliasXML 0x929C0 "%s"          0x929D0 SkillAlias Loader
0x929F6 '%s'                  0x92A20 SkillFilter  0x92A38 SKILLFILTER_   0x92A70 (%s)
0x92A7A '%s'                  0x92AA0 DifficultyParams 0x92AC8 DIFFICULTY_ 0x92AF2 (%s)
0x92AFC '%s'                  0x92B28 Weight       0x92B40 "%s"           0x92B50 Weight Loader
0x92B6E '%s'                  0x92C3A [%05d/%s/%s] 0x92C9C Enumerations/*.inc
0x92D3A . (%s)                0x92DEA [%02d]       0x92DFE [%05d]         0x92E7A . (%s)
0x92F80 '%s'                  0x92F9A [%05d]       0x9300C . (%s)
0x93BE0 SKILLALIAS_           0x93C04 ID[%d]       0x93C22 SkillGroup    0x93C3E Inc
0x93C68 COMBOSKILL_           0x93CC2 . (%s)       0x93DE0 WEIGHT_       0x93DF0 "%s"
0x93E12 Weight                0x93E64 Weight Data  0x93EAC [%05d]        0x93EF0 SkillData
0x93F22 . SkillData           0x93F42 SyncSkillSetBroker
```
Parser control tokens: `#` (comments), `@` (include), `=` and `1` (version header value), `,` (field separator), `BEGIN`, `END`, `.dat`, `group`.

### 6.2 Configuration keys
```
0x93110 NORMAL                          0x93120 LEARNING_SERVER_MODE
0x93150 AIAgent                         0x93160 USERLOG                    0x93170 QLEARN
0x93180 AI_LEARN/                       0x93198 LEARNING_LOG_PATH         0x931C0 DIFFICULTY
0x931D8 MAX_TRY_COUNT                   0x931F8 SKILL_TRACE_LOG            0x93218 COMMON_ATTACK_FREQUENCY
0x93248 ENABLE_COMBO_SKILLS             0x93270 ESCAPE_RULES_ENABLE_PROBABILITY
0x932B0 DEFENSIVE_RULES_ENABLE_PROBABILITY 0x932F8 QDECISION_EPSILON
0x93320 BASIC_SKILL_RETURN_PROBABILITY  0x93360 COMBO_SKILL_RETURN_PROBABILITY
0x933A0 MOVE_ACTION_RETURN_PROBABILITY  0x933E0 DASH_EXEC_TIME_THRESHOLD
0x93418 DASH_EXEC_REACT_PROBABILITY     0x93450 DASH_EXEC_REACT_PROBABILITY_EQUAL_COND
0x934A0 DASH_EXEC_REAR_DASH_PROBABILITY 0x934E0 DEBUG_MODE_ONLY_DEFENSE
0x93510 ALLOW_DIFFICULTY_PRESS_BY_SUMMONED
0x93560 ALLOW_DIFFICULTY_RESPOND_TO_SUMMONED
0x935B0 ALLOW_DIFFICULTY_USE_SPIN_TO_TARGET
0x93780 ADJUST_DIFFICULTY_             0x93A88 SKILLALIAS_CRITICAL
0x93AB0 SKILLALIAS_STUN_ESCAPE          0x93AE0 SKILLALIAS_KNEEL_ESCAPE
0x93B10 SKILLALIAS_RESISTANCE           0x93B40 SKILLALIAS_BACKSTEP
0x93B68 SKILLALIAS_DEFENSE              0x93B90 SKILLALIAS_LINK_ESCAPE
0x93BC0 SKILLALIAS_MEZZ                 0x9A858 aiagent/                  0x9A870 Configuration.ini
0x9A8A8 -> config object vtable
```
Class names (`0x9B710`..`0x9B7E8`): `BLADEMASTER`, `KUNGFUFIGHTER`, `FORCEMASTER`, `DESTROYER`, `SUMMONER`, `ASSASSIN`, `SWORDMASTER`, `WARLOCK`, `SOULFIGHTER`, `UNKNOWN`.

### 6.3 Logger / learning paths and messages
```
0x95C10 aiagent/log/              0x95C30 AILogger                 0x95C48 Logger
0x95C58 DEVEL                     0x95C68 LOG_MODE_FLAG            0x95C88 devel
0x95C98 battle                    0x95CA8 qlearn                   0x95CB8 VERBOSE
0x95CC8 DEVEL_LOG_LEVEL           0x95CE8 debug                    0x95CF8 info
0x95D08 warning                   0x95D18 error                    0x95D28 disable
0x95D38 DEVEL_LOG_PRINT_CONSOLE   0x95D68 MAX_QLEARN_LOGGING_COUNT 0x95DA0 devel/
0x95DB0 Open Devel Log : %s => %s 0x95DE8 battle/                 0x95DF8 qlearn/
0x95E08 Close Devel Log %s       0x95E38 [V]                     0x95E48 [V] %s >> %s
0x95E68 [D]                       0x95E78 [D] %s >> %s            0x95E98 [I]
0x95EA8 [I] %s >> %s             0x95EC8 [W]                     0x95ED8 [W] %s >> %s
0x95EF8 [E]                       0x95F08 [E] %s >> %s            0x95F3A (%s)
0x95FA8 . [Max:%d]                0x95FC0 %s=>%s                  0x95FE8 .tmp
0x95FF8 .log                      0x96010 [%04d%02d%02d.%02d%02d%02d]%s%s
0x938A8 5940/                     0x938B8 5941/                   0x938C8 Weight/
0x938D8 CHANGE WEIGHT FILE : %s(%s) 0x93910 QLog/                 0x93920 Difficulty/
0x93938 difficulty_trainee.csv   0x939E0 difficulty_trainer.csv   0x946D8 0.3.9.16
```

### 6.4 Decision trace / skill selection
```
0x93F90 ====================================================
0x94000 CURRENT SKILL [%s        0x94024 : %05d], FLOWSTEP = %d
0x94060 CURRENT SKILL (%s) [%s   0x9408E : %05d], FLOWSTEP = %d
0x940C0 CURRENT MOVE  [%s        0x940E4 : %05d]
0x940F8 TRUE                     0x94108 FALSE
0x94120 UPDATED SKILL [%s        0x94144 : %05d]> AVAILABLE(%5s), COOLDOWN(%5s), EFFECTIVE(%5s), IN_USE(%5s), CHOOSABLE(%5s)
0x941F0 ---------------------------------------------------
0x94258 CHOOSED SKILL ACTION : %s 0x94290 CHOOSED MOVE ACTION  : %s
0x942E8 EXTRACT RESULT : %s(%d)   0x94320 CANCELED COMBO SKILL %05d(%10s) : LV_%02d
0x94380 %d TRIED COMBO SKILL %05d(%10s) : LV_%02d
0x943E0 SPELT SKILL %10s(%05d) : LV_%02d
0x94430 SKIPPED SKILL BY PROBABILITY %10s(%05d) : LV_%02d
0x944A0 SPELT COMBO %10s(%05d) : LV_%02d
0x944F0 SKIPPED COMBO BY PROBABILITY %10s(%05d) : LV_%02d
0x94560 NO SPELT SKILL (DELAYED - %10s(%05d) : LV_%02d)
0x945C0 Set Hold! [%d] => %d %d  0x94610 SPELT MOVE (%05d)
0x94650 SKIPPED MOVE BY PROBABILITY (%05d) 0x94698 NO SPELT SKILL (EMPTY QUEUE)
0x93610 * Battle Begin [0x%016x] vs [0x%016x]
0x93660 ***************************************************************************
0x93810 * Difficulty Setting : Lv.%d(Tick %d) (%d/%f/%f/%f/%f/%f)
0x993XX Weight / Feature / [B] ID : %d / SOUL   SUB_STUN : %d
```

### 6.5 Rules / state traces
```
0x962B0 [NEW_MOVE] ESCAPE_CORNER:   0x96430 [NEW_MOVE] MOVE_TO_TARGET:
0x966D0 [NEW_MOVE] SIDE STEP:       0x96780 [NEW_MOVE] SPIN TO TARGET:
0x968C4 :%s, TICK:%d, SP:%d, EnemyStep:%d
0x9692A ] %s, %i, %i               0x9697A ] %s, %i, %i
0x969B0 [IsDangerZone] Ground Skill = %d
0x96A00 [IsDangerZone] Danger skill = %d
0x96A50 [IsDangerZone] Ground Simultaenous Skill = %d
0x96AB0 [IsDangerZone] Danger simultaenous skill = %d
0x96BE6 ] ===================
0x96C40/96CB0/96D20/96D90/96E00  [CURRENT Character Status] %s / LINK: / DOWN: / STUN: / KNEEL:
0x96E70/96EE0/96F40/96FA0/97000/97070/970E0/97150  [CURRENT Target Status] ... AIR01/02/03
0x971C0 [DefendDeadlyAttackRule] Selected Skill: %s, Move: %s <TIME TICK:%i>
0x97250 [RunCatchingSkill] ...    0x972D0 [EscapeManagementRule] ...
0x97360 [RunActionFlash] ...      0x973E0 [RunActionHide] ...
0x97460 [DefensiveRule] ...       0x97510 [DefensiveRule] Target Powerful Skill : %s, Defend Immune State
0x97590 [DefensiveRule] Target Powerful Skill : %s
0x9768A Catching] CATCHING SKILL %i
0x977A4 :%i, SkillIdx:%i          0x9784A Catching] Catching
0x97898 :%i, SkillName:%s, Available:%s, Cool:%s, Effective:%s
0x97B4E ] MID1:%s / TIME:%i, MID2:%s
0x97B88 / TIME: %i, MID3:%s / TIME:%i
0x97BD6 ] MIDAIR03 -              0x97C0E ] MIDAIR01 -             0x97C46 ] DOWN:%s / TIME:%i
0x97C92..0x97DAA  -01-]/02-01]/02-03] case tags
0x97E00 <RemainTime: %d,arrInterval: %i> <OwnerSP: %d arrRequiredSP: %d>,
0x97EA0 [GetMezzExtensionRule] Remain Time: %i [END]
0x97F00 [COMBO-DEBUG / CURRENT TARGET STATUS] LINK:%s/%ims DOWN:%s/%ims KNEEL:%s/%ims STUN:%s/%ims MIDAIR1:%s/%ims MIDAIR2:%s/%ims MIDAIR3:%s/%ims <TIME TICK:%i>
0x98040 [COMBO-DEBUG / SKILL STATUS] %s , AV:%s, COOL:%s, EFF:%s <TIME TICK:%i>
0x98890/988E0/98940/98990 [TACTICAL_MODE] Run Tactics -
0x98B46 ] MIDAIR1:%i, MIDAIR2:%i, MIDAIR3: %i
0x98BDC Stack:%i                 0x98C86..0x98DB6 ] CASE 01..06 %s
0x98F80/98FE0/99070/990E0/99170/991D0 [MEZZ EXTENSION] TARGET: STUN/KNEEL/DOWN ...
0x992D2 ] bIsEnableInitiate:%s, bIsRunningCombo:%s, bTargetAbnormal:%s, bNotUseStun:%s, bNotUseKneel:%s
0x9A120/9A180 [TACTICAL_MODE] SUMMONED MEZZ -
```
Additional Korean literals recovered verbatim from xrefs (not all separable in `strings.txt` due to embedded tabs): `[스킬 업데이트 기간] ===================`, `이동불가`, `이동가능`, `[뒤구르기Sensing-01] 남은시간: %i`, `[뒤구르기 Catching] ...` family, `[역사내력상태] 남은 내력: %i`, `[GetMezzExtensionRule] 장악을 기달리자 ...`, `[COMBO-DEBUG / 후퇴] ...`.

### 6.6 Error / status diagnostics (verbatim Korean)
```
해당 스킬[%05d/%s/%s]을 등록하는데 실패하였습니다.
- 이미 등록된 스킬이거나 Enumerations/*.inc 파일에 포함되지 않은 그룹일 수 있습니다.
스킬 그룹 파일을 읽는데 실패하였습니다.
해당 직업[%02d]의 스킬[%05d] 필터를 등록하는데 실패하였습니다.
스킬 필터 파일과 인터페이스 버전이 맞지 않습니다.
최신 스킬 필터 파일로 업데이트가 필요합니다.
스킬 필터 파일을 읽는데 실패하였습니다.
'%s'파일로부터 난이도[%05d]를 등록하는데 실패하였습니다.
난이도 설정 파일과 인터페이스 버전이 맞지 않습니다.
최신 난이도 설정 파일로 업데이트가 필요합니다.
난이도 설정 파일을 읽는데 실패하였습니다.
콤보 스킬 데이터 파일과 인터페이스 버전이 맞지 않습니다.
최신 콤보 스킬 데이터 파일로 업데이트가 필요합니다.
콤보 스킬 그룹 파일을 읽는데 실패하였습니다.
콤보 스킬을 등록하기 전에 사용 될 스킬 정보가 입력되지 않았습니다. SkillData를 먼저 등록 해주세요.
외부에 의해 지정된 Weight Data를 할당하였습니다.
"%s"와 "%s" 대결을 위한 Weight 데이터가 존재하지 않습니다.
SkillData가 존재하지 않는 것 같습니다. SkillData 등록 및 SyncSkillSetBroker를 먼저 호출해 주세요.
Weight 파일과 Feature의 크기가 맞지 않습니다. 새로운 학습 데이터가 필요합니다.
학습을 위한 난이도 설정 중 에러가 발생하였습니다. 기본 난이도 설정으로 동작합니다.
학습 대상 난이도 파일을 읽었습니다. [%s] / 읽지 못하였습니다. [%s]
학습 상대 난이도 파일을 읽었습니다. [%s] / 읽지 못하였습니다. [%s]
현재 ID[%d]의 이동 스킬이 SkillGroup 또는 Inc 파일에 존재하지 않습니다.
Invalidate feature size.  (0x9B7F8)
```

### 6.7 Third-party literals (context, excluded from "AI-specific" counts)
- tinyXML: `<?xml`, `version`, `encoding`, `standalone`, `<%s`, `</%s>`, `%s="%s"`, `%s='%s'`, `<!--%s-->`, `<![CDATA[%s]]>`, `&#x%02X;`, error messages `Error parsing Declaration/Comment/Element...`, `UTF-8`.
- tinyXPath axes/functions: listed in §2.2; token descriptions `digit`, `base char`, `slash`, `minus`, `NCName`, `Number`, `literal`, `or character (|)`, `exclamation (!)`.
- Snappy asserts: `value == 1`, `s2_limit >= s2`, `len > 0`, `count >= 1`, `count <= 4`, `len <= 64`, `len >= 4`, `offset < 65536`, `0 == memcmp(base, candidate, matched)`, `literal_length < 61`, `input_size <= kBlockSize`.
- zlib: `string too long`, `invalid string position`, `1.2.8`, `main level`, `incompatible version`, `buffer error`, `insufficient memory`, `data error`, `stream error`, `file error`, `stream end`, `need dictionary`.
- Build metadata: PDB path (ASCII `0x9FBD0`, wide near `0x90870`).

---

## 7. Top 10 most important findings

1. **The DLL has no version resource.** The only version is `GetVersion()` → `L"0.3.9.16"` (RVA `0x26EC0`), which the daemon compares to its compiled-in required version. Build identity comes from the CodeView PDB path: GARENA-0.0.210 / branch 210GRN / `DailyBuild01`, PE timestamp 2017-06-20 06:19:33 UTC.
2. **Seven data families are registered by one master loader** `sub_1A7E0` in fixed order (ComboSkillData → SkillGroup → SkillAlias CSV → SkillAliasXML → SkillFilter → DifficultyParams → Weight), each driven by a `[Section]` + key prefix in `Configuration.ini`; include directives `@file` are supported by the CSV parsers.
3. **Only three file families have a strict version handshake**: comboskill, skillfilter and difficulty check `$..._INTERFACE_VERSION=1` (parser literals `=`/`1`); skillgroup, alias CSV and weight have no header check.
4. **XML parsing is entirely tinyXPath 1.3.1** in one function `sub_7A920`, with exactly **67** hard-coded XPath literals — 1 job attribute, 21 ExpectMezzTypes queries, 36 simple alias-container queries, 9 CatchingSkills queries — all xref'd to that single function.
5. **XPath/data mismatch (UNVERIFIED bug):** every shipped XML uses `<ShieldBreakSkills>` but the DLL queries `//SkillAlias/ShieldBrokenSkills/...`; those three queries likely return zero results in production.
6. **Weight tables are 81 fixed 9×9 matrices**, each with `N` rows × 400 float features plus one extra 400-float row (bias vector) inside a second `BEGIN`/`END` block; parsed by `sub_825A0` via CRT `stod`; shape validated by `sub_5EA60`.
7. **Snappy 1.1.1.8 is export-only.** All five `snappy_*` exports have zero internal callers; each internal snappy routine has exactly one caller — its export wrapper. The AI never compresses or validates anything itself in this DLL. Return codes: 0 = success, 1 = invalid/failure, 2 = destination buffer too small (`max = 32 + n + n/6`).
8. **Logger files are timestamp-named** with the verbatim format `[%04d%02d%02d.%02d%02d%02d]%s%s` under `aiagent-log-path`, split into `devel/`, `battle/`, `qlearn/` subdirectories, extension `.log` (or `.tmp`); prefixes `[V]/[D]/[I]/[W]/[E]` + `"%s >> %s"`.
9. **Logger level parsing has a gap:** `DEVEL_LOG_LEVEL` maps `debug→0`, `info→2`, `warning→3`, `error→4`, `disable→5`, and any other value (including the documented default `VERBOSE`) → 0; level 1 has no literal mapping (UNVERIFIED). Production sets `DISABLE`, and `LOG_MODE_FLAG` is empty so all three log channels are off.
10. **Production config contains a systematic `SOULFIGTHER` typo** in all 9 `[Weight]` keys (file names are correctly `soulfighter`), and runtime learning paths (`QLog/`, `Difficulty/difficulty_trainee.csv`, `difficulty_trainer.csv`, `0x%I64x_5940/5941/`) reference files absent from the shipped data tree — Q-learning/weight-update functionality is therefore likely dormant in this deployment (UNVERIFIED without live logs).

---

### Verification notes
- Parser RVAs and sizes are from `analysis\dll\AIAgent_functions.tsv` and `AIAgent_modules.txt`; disassembly was re-read with `showfn.py --dll AIAgentDLL <RVA>` for `0x1A7E0`, `0x1CD00`, `0x1D470`, `0x1E370`, `0x22700`, `0x23380`, `0x2EEC0`, `0x2EFD0`, `0x2FC40`, `0x30020`, `0x31890`, `0x7A920`, `0x7CEA0`, `0x79EA0`, `0x81F80`, `0x825A0`, `0x26EC0..0x26F90`, `0x1000..0x1250`.
- Everything marked **UNVERIFIED** would need either live daemon logs, the missing `Enumerations/*.inc` and `QLog/` trees, or source-level decompilation of the numeric conversion helpers (`sub_78EA0`, `sub_79100`, `sub_198D0`, `sub_19960`) to settle.
