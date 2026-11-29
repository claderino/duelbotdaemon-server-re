# DuelBotDaemon — startup / CLI / configuration / version behaviour

Scope: **only** startup, command-line handling, config definition/loading, version output, and the
very first network/timer/thread setup. Gameplay internals are out of scope.

Evidence base:

| Item | Value |
|---|---|
| PE image base (dump and unpacked EXE) | `0x7FF6B4B30000` |
| RVAs below are `address - image_base` | e.g. `FUN_7ff6b4b5c9d0` = RVA `0x2C9D0` |
| Primary decomp | `analysis/decomp/*.c` (one file per Ghidra-recovered module) |
| Annotated disassembly | `analysis/disasm_annotated.txt` (`showfn.py <hexRVA>` from `analysis/`) |
| Production log sample used for runtime values | `D:\log\DuelBotDaemon\duelbot-daemon(20261129-102434,25828)20261129-10.log` (READ ONLY) |
| Production XML | `D:\service\DuelbotDaemon\bin\duelbotd.config.xml` (READ ONLY) |
| Framework reference | `C:\serverside_re\ranking\RankingDaemon\src\BloodLib\{Daemon.cpp,DaemonConfig.cpp,Log.cpp}` |

Log-call ABI (from sibling `Log.cpp` and decomp):

* `FUN_7ff6b4b65bd0(level, file, line, fmt, ...)` = `LOG(level,line,fmt,...)` with `file` a
  literal such as `L"DuelBotDaemon.cpp"`, `L"source\\Daemon.cpp"`, `L"source\\DaemonConfig.cpp"`.
  RVA of the logger itself: `0x35BD0`.
* Console output uses the daemon vtable slot `+0x48` (`Print(level, fmt, ...)`), with no
  source-file/line arguments.
* Levels: `0=error, 1=debug, 2=trace, 3=notice, 4=resource, 5=archive`
  (wide name strings at RVAs `0xA9E98,0xA9E88,0xA9E78,0xA9E68,0xA9E50,0xA9E40` respectively).
  Production log prints them as `(error)`, `(debug)`, `(notice)`.
* The `[duelbot-daemon]` / `[config]` / `[duelbot-thread]` / `[daemon-list]` tag is **embedded in
  the format string**, not passed as a separate `%s` in the DuelBot logger calls (unlike the
  framework `Daemon.cpp` calls, which pass the tag as the first `%s`).

---

## 1. Exact `--version` output and its provenance

Entry point: `FUN_7ff6b4b6c6d0` (RVA `0x3C6D0`), decompiled in **`Memory.cpp.c` lines 8-149**
(the module label is wrong — this is the process `main`/`wmain`). The whole `--version` pass runs
*before* `GetConsoleWindow()` and before any config/console setup.

Decomp `Memory.cpp.c:66-81`, disassembly RVA `0x3C912-0x3C975`:

```
for (i = 1; i < argc; ++i)
    if (_wcsicmp(argv[i], L"--version") == 0) {
        wprintf(L"%s\n", daemon->vtable[0x20]());                       // @ 0x3C929
        wprintf(L"%s %s %s / PlatformBinary server %s\n",
                daemon->vtable[0x18](), L"service",
                daemon + 0x58 /*version buffer*/, L"0.0.210.359");      // @ 0x3C960
        daemon->vtable[0x38]();                                          // Release
        exit(0);
    }
```

Derived DuelBot daemon vtable: **RVA `0xA7D60`**; relevant getter functions:

| Slot | RVA of function | Returns | RVA of literal |
|---|---|---|---|
| `+0x08` | `0x2C1C0` | `L"BnS DuelBotDaemon"`  (service name) | `0xA6ED0` |
| `+0x10` | `0x2C1A0` | `L"duelbot-daemon"` (log tag) | `0xA6E90` |
| `+0x18` | `0x2C1B0` | `L"DuelBotDaemon"` (product/name) | `0xA6EB0` |
| `+0x20` | `0x2C1D0` | `L"Blade&Soul OuterWorld DuelBotDaemon"` (description) | `0xA6F00` |
| `+0x28` | `0x2C1E0` | `100` | — |
| `+0x30` | `0x2C1F0` | `20` | — |
| `+0x38` | `0x2C200` | `129` | — |

Version buffer at daemon `+0x58` is filled by `FUN_7ff6b4b6db00` (RVA `0x3DB00`,
`Daemon.cpp.c:826-905`) using `GetModuleFileNameW` → `GetFileVersionInfoSizeW` →
`GetFileVersionInfoW` → `VerQueryValueW(L"\\")` → `swprintf_s(L"%d.%d.%d.%d")`.
The unpacked EXE's VS_FIXEDFILEINFO is **FileVersion/ProductVersion `0.0.210.258`**
(`FileVersionMS=0x00000000`, `FileVersionLS=0x00D20102`). A recent production log agrees:
`version: 0.0.210.258`.

Therefore `--version` prints exactly:

```
Blade&Soul OuterWorld DuelBotDaemon
DuelBotDaemon service 0.0.210.258 / PlatformBinary server 0.0.210.359
```

`0.0.210.359` is a **hard-coded wide literal**, not read from the resource; it is loaded by
`lea rax,[rip+...]` at RVA `0x3C951` for `--version`, and again at RVA `0x42DEF` for the config
XML reader version-check error (`Crypto.cpp.c:2281`). It is the "PlatformBinary server"
packet/build version.

**UNVERIFIED:** the exact runtime third field if the EXE's version resource is replaced — by code
it is the computed `%d.%d.%d.%d`; the observed resource yields `0.0.210.258`.

Differences vs sibling (`RankingDaemon/src/BloodLib/Daemon.cpp:401-409`): sibling prints
`daemon->GetName()` on **both** lines and passes `L"0.0.210.359"` as the platform literal, whereas
DuelBot prints `GetDescription()` on line 1, `GetName()` on line 2, and passes its computed
`Version()` as the third `%s`. Sibling's help text also has extra ` (for --help)` etc. annotations
that DuelBot does not.

---

## 2. CLI argument parsing and runMode semantics

All in `FUN_7ff6b4b6c6d0` / **`Memory.cpp.c:82-148`**; RVAs `0x3C861-0x3C8D9` and
`0x3C97C-0x3CA??`.

1. `--version` — handled in a first unconditional pass over `argv[1..]` (section 1), exits `0`.
2. Default config path: `GetModuleFileNameW(NULL,...)` → `PathRemoveFileSpecW` →
   `PathAddBackslashW` → copy into daemon `+0x2F0` (RVA `0x3C8A1`, call `0x3E590`).
3. `GetConsoleWindow()`:
   * `NULL` → global runMode `DAT_7ff6b4bfb99c` (RVA `0xCB99C`) = **0 (service)** and **no other
     arguments are parsed at all**.
   * non-NULL → runMode = **2 (window console)** by default, then arguments are scanned.
4. With a console window (`Memory.cpp.c:95-144`):

| Option | Action | RVA / notes |
|---|---|---|
| `--help` | `FUN_7ff6b4b6c470` (`Memory.cpp.c` disasm module `Port.cpp.c:299-322`) → `wprintf` usage lines, then `swi(3)` (int3) | helper RVA `0x3C470`; sibling uses `exit(1)` |
| `--text` | runMode = **1** (text console, no window created) | `0x3C9CE` |
| `--window` | runMode = **2** (window console; DEFAULT) | `0x3C9F2` |
| `--install` | `FUN_7ff6b4b799a0(argv[i+1])` (postfix), then `exit(0)` | helper RVA `0x499A0`; guarded by `iVar8 < argc` where `iVar8` starts at 3 (`0x3CA13`) — see UNVERIFIED below |
| `--uninstall` | `FUN_7ff6b4b79c20(argv[i+1])` (postfix), then `exit(0)` | helper RVA `0x49C20` |
| `--conf...` | `_wcsnicmp(argv[i], L"--conf", DAT_7ff6b4bf5a48)`; on match copies from `argv[i] + 2 + 6*2` = `argv[i] + 14` bytes, i.e. just past the 7 wide chars of `"--conf="`, into the daemon config path | `0x3CA2D-0x3CA??`; `DAT_...5A48` = 6 |
| anything else | usage + `swi(3)` | — |

`--conf=<dir>` semantics: the string is compared only on the first 6 characters (`"--conf"`),
then the pointer is advanced by `2 + 6*2 = 14` **bytes**, i.e. it skips the 7 wide characters
`"--conf="`. So `--conf=D:\path` sets the config directory to `D:\path`.

Comparison is case-insensitive (`_wcsicmp` / `_wcsnicmp`).

After parsing: `FUN_7ff6b4b6c580()` (RVA `0x3C580`) creates the console object according to
runMode:

* mode 0 → `FUN_7ff6b4b76360` (pipe console), no `source` string;
* mode 1 → `FUN_7ff6b4b76420` with alloc `0x8C8`, `L"source\\Daemon.cpp", 0x78`;
* mode 2 → `FUN_7ff6b4b78cb0` with alloc `0x118`, `L"source\\Daemon.cpp", 0x7A` (the window
  console `WindowConsole.cpp.c` loads `bsConsole_sv64.dll`, RVA `0x78DE0`);
* invalid mode → `L"== CRASH == [daemon], invalid run mode"` (level 0, `source\Daemon.cpp:0x7D=125`,
  RVA `0x3C5B0`) and null returned.

Then `FUN_7ff6b4b6cd30(console, runMode != 0)` (RVA `0x3CD30`, `Daemon.cpp.c:293-374`): if
`runMode == 0`, calls `StartServiceCtrlDispatcherW`; otherwise calls `FUN_7ff6b4b6d120`
(`Daemon::start`). Failure messages:

* `L"[%s], cannot open console, daemon: %s"` — console `Print`, level 0, RVA `0x3CE98`.
* `L"[%s], cannot start, daemon: %s"` — console `Print`, level 0, RVA `0x3CEF3`.
* `L"[%s], service control dispatcher faild, daemon: %s, code: %s"` — console `Print`, level 0,
  RVA `0x3DAD9` (note misspelling **faild**).

Console helper exact strings (`Port.cpp.c:299-322`, function RVA `0x3C470`):

```
L"Usage: %s [<option>]\n"
L"      %s\n", L"--help"
L"        : this screen.\n"
L"      %s\n", L"--version"
L"        : version.\n"
L"      %s\n", L"--window"
L"        : window console mode. DEFAULT\n"
L"      %s\n", L"--window-exitcmd"
L"        : window console mode and exit cmd\n"
L"      %s\n", L"--text"
L"        : text console mode.\n"
L"      %s [<postfix>] [<confdir>]\n", L"--install"
L"        : install service [with service name <postfix>] [with config dir <confdir>].\n"
L"      %s [<postfix>]\n", L"--uninstall"
L"        : uninstall service [with service name <postfix>].\n"
```

**UNVERIFIED:** (a) the `--install`/`--uninstall` arity guard. Decomp shows `iVar8 = 3` and
`if (_wcsicmp(...)==0 && iVar8 < argc)`; the auxiliary `<confdir>` advertised in usage is not
passed explicitly — `FUN_7ff6b4b799a0` takes only the postfix and derives the command line from
the daemon's own `--conf` path (`swprintf_s(L" \"--conf=%s\"")`, `WinServiceConsole.cpp.c:320`).
(b) `--window-exitcmd` is advertised but has no explicit branch in `Memory.cpp.c` — it likely
falls through to the unknown-option path; sibling reconstruction also lists it without a branch.

---

## 3. `XmlConfigDef` table and config parsing

### 3.1 Load path (`Crypto.cpp.c:2154-2293`, `FUN_7ff6b4b72ce0`, RVA `0x42CE0`)

* File name literal `L"duelbotd.config.xml"` (RVA `0xA8358`). If `PathIsFileSpecW` says it is a
  bare file name **or** daemon config path (`daemon+0x2F0`) is empty → use the bare name; else
  `FUN_7ff6b4b73360(local, L"%s\\%s", configPath, L"duelbotd.config.xml")`.
* `LoadLibraryW(L"XmlReader_sv64.dll")` (RVA `0x86CC8`), `GetProcAddress` for
  `GetInterfaceVersion`, `CreateXmlReader`, `DestroyXmlReader`, `CreateXmlConfigReader`,
  `DestroyXmlConfigReader`, `EncodeToConfigPacket`, `DecodeFromConfigPacket`.
* Required XML-reader interface version: **`L"13"`** (`_wcsicmp(L"13", GetInterfaceVersion())`,
  `Crypto.cpp.c:2202-2207`).
* `SetDefinitions(defs = &DAT_7ff6b4bfa330 /* RVA 0xCA330 */, count = 0x1F /* 31 */,
  alloc = FUN_7ff6b4b730b0 /* RVA 0x430B0 */, structSize = 0x80)` — see disassembly at
  RVA `0x42F51-0x42F71`.
* `LoadConfig(file, module = `param_1`, 0)` via vtable `+0x28`; result is the packed config struct
  of size `0x80`.
* All failure paths print via console `Print(level=0, ...)` then `Sleep(5000)`:

| level 0 console format | call RVA |
|---|---|
| `L"[config], xml reader check version failed, file: %s, required: %s, loaded: %s, platform binary:%d"` (file `"XmlReader_sv64.dll"`, required `"0.0.210.359"`, loaded DLL value, platform `0`) | `0x42E18` |
| `L"[config], cannot load xml reader library, file: %s"` | `0x42E5B`, `0x43091` |
| `L"[config], xml reader library initialize failed."` | `0x42EA1` |
| `L"[config], cannot create xml config, file: %s"` | `0x42F3B` |
| `L"[config], xml config library initialize failed, file: %s, error: %s"` | `0x42FA4` |
| `L"[config], cannot load config, file: %s, error: %s"` | `0x4304B` |

### 3.2 Definition-table layout — **differs from sibling**

DuelBot `XmlConfigDef` entries are 40 bytes (`0x28`) at RVA `0xCA330 + 40*i`:

```
+0x00  int64   offset    (-1 = section/group header)
+0x08  wchar_t* name     (NULL for group header)
+0x10  int32   type/flags (low dword; strings carry high dword 0x00000001 => 0x10000007)
+0x18  uint64  default   (type 1: pointer to int32 default in .rdata; type 4: inline 0/1;
                          types 6/7: pointer to wide literal or 0; type 1 with 0 = implicit 0)
+0x20  wchar_t* description (for group header: the group heading text)
```

Sibling `XmlReader.h:103-109` documents **a different field order**:
`offset(+0), name(+8), type(+0x10), defaultValue as *text*(+0x18), description(+0x20)`.
DuelBot's `+0x18` is a **typed value pointer/inline int**, not a text string, and its type IDs
differ (see below). Do **not** copy the sibling struct definition verbatim.

### 3.3 Type conversion IDs and printing (`DaemonConfig.cpp.c:177-254`, `FUN_7ff6b4b730d0`, RVA `0x430D0`)

Switch on `def.type` low dword; jump table at RVA `0x43334`:

| type | parse/print semantics | log line | literal format | value source |
|---|---|---|---|---|
| 1 | signed int32 | `0x8D` = 141 | `L"[%s], %s : %d"` | `*(int32*)(config+offset)` |
| 2 | signed int64 | `0x8E` = 142 | `L"[%s], %s : %I64d"` | `*(int64*)(config+offset)` |
| 3 | float (compiled to double for `%f`) | `0x8F` = 143 | `L"[%s], %s : %f"` | `*(float*)(config+offset)` |
| 4 | **yes/no** byte: `byte==0 ? L"no" : L"yes"` (literals at `0x6B4C4` / `0x6B59E` displacement) | `0x90` = 144 | `L"[%s], %s : %s"` | `*(uint8*)(config+offset)` |
| 5 | IP address (`inet_ntoa`, or `L"N/A"` when zero) | `0x94` = 148 | `L"[%s], %s : %s"` | `*(in_addr*)(config+offset)` |
| 6 | wide string (pointer; `L"N/A"` when NULL/empty) | `0x9C` = 156 | `L"[%s], %s : %s"` | `*(wchar_t**)(config+offset)` |
| 7 | wide string / path (pointer; `L"N/A"` when NULL/empty) | `0x9C` = 156 | `L"[%s], %s : %s"` | `*(wchar_t**)(config+offset)` |
| 8 | narrow string converted with `MultiByteToWideChar(0,0,src,-1,...,0x3FF)`; `L"N/A"` if NULL/empty | `0xA4` = 164 | `L"[%s], %s : %s"` | `*(char**)(config+offset)` |

Group header: `*plVar1 == 0 && def.description != NULL` →
`L"[%s], ==== %s ===="` at line `0x84` = 132, level 1 (call RVA `0x4315C`).
All value variants converge on the single LOG call at **RVA `0x432F5`** with tag `L"config"`
(the first `%s`) and the name (second `%s`).

There are **no type 2/3/5/8 keys** in this build's table; therefore lines 142, 143, 148 and 164
are never produced by the production config.

### 3.4 All 31 table entries (exact order, offsets, types, defaults, descriptions)

Decoded directly from `0xCA330` (31 × 0x28 = 1240 bytes, ending at `0xCA810`, matching the loop
bound `0xCA810`). Defaults shown are the values actually stored by the definitions.

| # | group / key | offset | type | default | description (verbatim) |
|---|---|---|---|---|---|
| G1 | *(group)* | -1 | 0 | — | `path` |
| 1 | `root-path` | `0x00` | 7 | (none / NULL) | `full root path` |
| 2 | `log-path` | `0x10` | 7 | (none / NULL) | `full log path` |
| 3 | `config-path` | `0x08` | 7 | (none / NULL) | `full config path` |
| 4 | `data-path` | `0x18` | 7 | (none / NULL) | `full data path` |
| G2 | *(group)* | -1 | 0 | — | `aiagent` |
| 5 | `aiagent-log-path` | `0x20` | 7 | (none / NULL) | `full log path for aiagent` |
| 6 | `aiagent-data-path` | `0x28` | 7 | (none / NULL) | `full data path for aiagent` |
| 7 | `duelbot-skill-test-mode` | `0x7C` | 4 | `no` (inline 0) | `yes: duelbot is restricted to use given few skill and do not move. (default:no)` |
| G3 | *(group)* | -1 | 0 | — | `network configuration` |
| 8 | `internal-port` | `0x3C` | 1 | `22400` | `daemon internal access port` |
| 9 | `internal-use-nagle` | `0x40` | 4 | `yes` (inline 1) | `daemon internal use nagle` |
| 10 | `use-ping-notify-for-delayed-ack` | `0x41` | 4 | `yes` (inline 1) | `use ping notify for delayed ack` |
| 11 | `debug-port` | `0x44` | 1 | `32400` | `debug access port` |
| 12 | `open-debug-port` | `0x58` | 4 | `no` (inline 0) | `if true, open debug port access (default:no)` |
| 13 | `alert-send-address` | `0x30` | 6 | empty wide string (RVA `0x862C0`) | `alert log send address (ip:port)` |
| 14 | `check-ping-time` | `0x50` | 1 | `30000` | `해당 시간 동안 ping패킷이 오지 않으면 접속 해제. default:30000 (30sec)` |
| 15 | `crash-if-exist-frozen-thread-count` | `0x54` | 1 | `1` | `frozen thread의 수가 설정된 값 이상이면강제 크래쉬 내는 옵션. default:1` |
| G4 | *(group)* | -1 | 0 | — | `system configuration` |
| 16 | `log-codepage` | `0x38` | 1 | `0` | `log file codepage, write numeric value only. etc) CP_ACP(0, default), CP_949(949), CP_UTF8(65001)` |
| 17 | `dump-type` | `0x4C` | 1 | `2` | `0: no dump, 1: minimal dump, 2: full dump(default)` |
| 18 | `worker-thread` | `0x48` | 1 | `0` (no explicit pointer; zero-initialised) | `0 is system recommend` |
| 19 | `duelbot-thread` | `0x5C` | 1 | `0` (no explicit pointer; zero-initialised) | `0 is system recommend` |
| 20 | `max-brain-count` | `0x60` | 1 | `100000` | `max brain count, default:10 * 10,000, can change in runtime` |
| 21 | `max-brain-count-per-thread` | `0x64` | 1 | `50000` | `max brain count per thread, default:50,000, cannot change in runtime` |
| 22 | `brain-think-interval` | `0x68` | 1 | `100` | `brain think interval, default:100 ms` |
| G5 | *(group)* | -1 | 0 | — | `skill log` |
| 23 | `skill-log-max-skill-id-count` | `0x6C` | 1 | `0` | `0 이하: no log, 1 이상: 지정된 스킬 개수 이하로 스킬(종류)을 사용한 경우에 파일 로그 기록` |
| 24 | `skill-log-min-ai-level` | `0x70` | 1 | `0` | `0 이하: no log, 1 이상: 지정된 AI level 이상인 경우에 스킬 관련 내용을 파일 로그에 기록` |
| 25 | `skill-alert-log-max-skill-id-count` | `0x74` | 1 | `0` | `0 이하: no log, 1 이상: 지정된 스킬 개수 이하로 스킬(종류)을 사용한 경우에 alert 로그 기록` |
| 26 | `skill-alert-log-min-ai-level` | `0x78` | 1 | `0` | `0 이하: no log, 1 이상: 지정된 AI level 이상의 duelbot이 죽을 때 스킬을 _skillAlertLogSkillIdCount 에 지정된 개수 이하로 사용한 경우에 alert 로그 기록` |

Count = **31** entries (5 group headers + 26 options). Packed struct size passed to
`SetDefinitions` = **`0x80`** bytes (highest used offset `0x78`). Sibling ranking daemon uses
30 defs and a `0x78`-byte struct.

Default int constants live at RVAs `0x70470` (22400), `0x70474` (32400), `0x70478` (0),
`0x7047C` (2), `0x70480` (30000), `0x70484` (1), `0x70488` (100000), `0x7048C` (50000),
`0x70490` (100). The "tail" qword of each definition (entry+0x20) is the *next* entry's offset in
the printer loop (`mov rax,[rbx-8]` at RVA `0x43182` etc.); this is why a naive 5-field dump of
`0xCA338` looks shifted by one field.

### 3.5 Config dump vs production XML

The production XML contains exactly the 26 keys above, in the same group order, with values:

```
root-path=D:\Service\DuelbotDaemon\           log-path=D:\log\DuelBotDaemon\
config-path=D:\Service\DuelbotDaemon\config\  data-path=D:\service\DuelbotDaemon\data\
aiagent-log-path=D:\log\DuelBotDaemon\AIAgent\  aiagent-data-path=D:\Service\DuelbotDaemon\AIAgent\
duelbot-skill-test-mode=no
internal-port=22400  internal-use-nagle=no  use-ping-notify-for-delayed-ack=yes
debug-port=32400     open-debug-port=no
alert-send-address=127.0.0.1:21102
check-ping-time=30000  crash-if-exist-frozen-thread-count=1
log-codepage=0  dump-type=2  worker-thread=0  duelbot-thread=0
max-brain-count=100000  max-brain-count-per-thread=50000  brain-think-interval=100
skill-log-max-skill-id-count=0  skill-log-min-ai-level=0
skill-alert-log-max-skill-id-count=0  skill-alert-log-min-ai-level=0
```

Only `internal-use-nagle` differs from the compiled-in default (`yes` default vs `no` in XML).
All other XML values equal the defaults. The production log dump lines match the type IDs exactly:
strings and `alert-send-address` at line 156, yes/no at line 144, ints at line 141, group headers
at line 132.

---

## 4. Exact startup sequence (production order)

The production log file `duelbot-daemon(20261129-102434,25828)20261129-10.log` gives this exact
order; all format strings/levels/line numbers below come from decomp + disassembly.

| # | Source file | Line (dec) | Level | Tag / verbatim format string | Values observed | Call RVA |
|---|---|---|---|---|---|---|
| 1 | `Daemon.cpp` | n/a (console) | 1 | `[%s], starting, daemon: %s, version: %s` | `duelbot-daemon`, `Blade&Soul OuterWorld DuelBotDaemon`, `0.0.210.258` | `0x3D21D` (vtable `+0x48`) |
| 2 | `Daemon.cpp` | `0x1E3`=483 | 1 (debug) | `[%s], Starting, daemon: %s, version: %s, desc: %s` | tag, description, version, description | `0x3D338` |
| 3 | `Daemon.cpp` | `0x1E4`=484 | 1 (debug) | `[%s], Network Configuration, daemon: %s, hostname: %s, public: %s, internal: %s` | tag, description, `WIN-TCL813L8OKK`, `0.0.0.0`, `172.17.86.194` | `0x3D3A2` |
| 4 | `DaemonConfig.cpp` | `0x84`=132 | 1 | `[%s], ==== %s ====` | `config`, group (`path`, `aiagent`, `network configuration`, `system configuration`, `skill log`) | `0x4315C` |
| 5 | `DaemonConfig.cpp` | `0x8D`=141 / `0x90`=144 / `0x9C`=156 | 1 | `[%s], %s : %d` / `[%s], %s : %s` / `[%s], %s : %s` | 26 key/value pairs from §3.5 (same order as table) | `0x432F5` |
| 6 | `DuelBotThreadManager.cpp` | `0x56`=86 | 1 (debug) | `[duelbot-thread], %d duelbot threads started` | `16` | `0x2AD98` |
| 7 | `DuelBotGameSessionHandler.cpp` | `0xFD`=253 | 1 (debug) | `[daemon-list], dump, cluster-id:%d, ip:%s` | `7801`, `127.0.0.1` | `0x2D65` |
| 8 | `DuelBotDaemon.cpp` | `0x130`=304 | **3 (notice)** | `[duelbot-daemon], load aiagent dll (%s version %s)` | `AIAgentDLL.dll`, `0.3.9.16` | `0x2CDAB` |
| 9 | `DuelBotDaemon.cpp` | `0x131`=305 | 3 (notice) | `[duelbot-daemon], wait for loading shared data at aiagent dll...` | — | `0x2CDC9` |
| 10 | `DuelBotDaemon.cpp` | `0x157`=343 | 3 (notice) | `[duelbot-daemon], load completed.` | — | `0x2CEB5` |
| 11 | `DuelBotDaemon.cpp` | `0x172`=370 | 1 (debug) | `[duelbot-daemon], init duelbot-daemon port, port:%d` | `22400` | `0x2CFF3` |
| 12 | `DuelBotDaemon.cpp` | `0x17E`=382 | 1 | `[duelbot-daemon], init duelbot-debug port, port:%d` | `32400` — **only if `open-debug-port != no`**; absent in production | `0x2D088` |
| 13 | `DuelBotDaemon.cpp` | `0x181`=385 | 1 (debug) | `[duelbot-daemon], network initialize ok.` | — | `0x2D0A6` |
| 14 | `DuelBotDaemon.cpp` | `0x41E`=1054 | 1 (debug) | `[duelbot-daemon], start` | — | `0x2D0E6` |
| 15 | `DuelBotDaemon.cpp` | `0x422`=1058 | 1 (debug) | `[duelbot-daemon], open duelbot-daemon port, port:%d` | `22400` | `0x2D121` |
| 16 | `DuelBotDaemon.cpp` | `0x429`=1065 | 1 | `[duelbot-daemon], open duelbot-debug port, port:%d` | `32400` — only if debug port enabled | `0x2D169` |
| 17 | `Daemon.cpp` | `0x212`=530 | 1 (debug) | `[%s], start, daemon: %s, version: %s, loading time: %I64d` | tag, description, version, `14688` ms | `0x3D68B` |
| 18 | `Daemon.cpp` | n/a (console) | 1 | `[%s], start, daemon: %s, version: %s` | tag, description, version | `0x3D6CD` |

Sequence mechanics (from `Daemon.cpp.c:482-780`, `FUN_7ff6b4b6d120`):

1. `srand(time)`, `CreateEventW(NULL,FALSE,FALSE,NULL)`, `FUN_7ff6b4b6ef80` (fills hostname),
   set status 3, `FUN_7ff6b4b75dd0` (log media init).
2. console "starting" (row 1), memory manager init, `FUN_7ff6b4b6dc80` sets current directory to
   the EXE directory **only in mode 0** (`DAT_...99C == 0`).
3. `InitLog` (vtable `+0x40`); on failure console `[%s], log initialize failed, daemon: %s` at
   `0x3D2D9`.
4. LOG rows 2-3; `InitNetwork` framework (vtable `+0x50` → `0x2C9C0`) — on failure
   `[%s], network initialize error, daemon: %s` line `0x203`=515, level 0, RVA `0x3D9EF`.
5. vtable `+0x58` → `FUN_7ff6b4b5c9d0` (the big DuelBot init: rows 4-10) — on failure
   `[%s], onStart fail, daemon: %s` line `0x20A`=522, level 0, RVA `0x3D58F`.
6. vtable `+0x60` → `FUN_7ff6b4b5cf20` (row 11-13).
7. LOG row 17 (loading time), then main loop (rows 18 is console-only), then stop logs:
   `[%s], stop, daemon: %s, version: %s` line `0x21A`=538 level 1 RVA `0x3D730`;
   `[%s], stopping, daemon: %s, version: %s` console RVA `0x3D772`;
   `[%s], stopped, daemon: %s, version: %s` console RVA `0x3D9A6`;
   `[duelbot-daemon], shutdown` `DuelBotDaemon.cpp:0x473`=1139 level 1 RVA `0x2D654`.

Startup failure lines, all `DuelBotDaemon.cpp`, level 0 (`error`) unless noted, RVA in brackets:

```
L"[duelbot-daemon], failed to initialize data manager."                     line 0xD7  =215  [0x2CA4E]
L"[duelbot-daemon], failed to load matching-ruledata."                      line 0xDD  =221  [0x2CA7E]
L"[duelbot-daemon], cannot initialize performance counter"                  line 0xE8  =232  [0x2CAD4]
L"[perf-counter], cannot create performance counter instance, name:%s"      line 0xF1  =241  [0x2CB9F]
L"[perf-counter], cannot initialize performance counter instance, name:%s"  line 0xF5  =245  [0x2CB9F]
L"[duelbot-daemon], cannot create duelbot-game channel manager"            line 0xFB  =251  [0x2CC01]
L"[duelbot-daemon], cannot create duelbot thread manager"                  line 0x102 =258  [0x2CC61]
L"[duelbot-daemon], cannot initialize duelbot thread manager"              line 0x108 =264  [0x2CC9D]
L"[duelbot-daemon], cannot load ip list, filename:%s"                      line 0x117 =279  [0x2CD02]
L"[duelbot-daemon], cannot load AiAgent module, filename:%s"               line 0x12A =298  [0x2CEE0]
L"[duelbot-daemon], aiagent version is not matched, DllVersionOfDuelBotDaemon:%s"
                                                                           line 0x13A =314  [0x2CEE0]
L"[duelbot-daemon], failed to initialize network."                          line 0x160 =352  [0x2CF52]
L"[duelbot-daemon], cannot open duelbot-daemon port, port:%d"              line 0x16E =366  [0x2CFD4]
L"[duelbot-daemon], cannot open duelbot-debug port, port:%d"               line 0x17A =378  [0x2D05A]
L"[duelbot-daemon], unknown event object id, id: %d, object: %p"           line 0x490=1168 level 1 [0x2D654] (runtime)
```

And from `Daemon.cpp` / `source\Daemon.cpp` (level 0 console/LOG):

```
L"[%s], initialize error, daemon: %s"                       line 0x1EE =494  [0x3D3E0]
L"[%s], reload failed; not running"                         line 0x16A =362  [0x3CF56]
L"[%s], cooldown failed; not running"                       line 399           [0x3D067]
L"== CRASH == [daemon], invalid run mode"                   line 0x7D  =125  [0x3C5B0]
```

**UNVERIFIED:** exact RVA of `FUN_7ff6b4b6dc80`'s internal `swprintf_s`; not needed for startup
reproduction.

---

## 5. Network addresses, ports, debug conditions, ping timers, worker selection

### 5.1 Framework network init — `FUN_7ff6b4b68b50` (`Network.cpp.c:637-679`, RVA `0x38B50`)

* Called with `worker-thread` config value (`config+0x48`) from `DuelBotDaemon.cpp.c:247`.
* `CreateIoCompletionPort(INVALID_HANDLE_VALUE, NULL, 0, 0)` → IOCP stored at `Network+0xD8`.
* `FUN_7ff6b4b69540(count)` (RVA `0x39540`): if `count == 0`, uses
  `DAT_7ff6b4bfbe58 * 2` = **2 × number of processors** (from `GetSystemInfo` in `main`).
  Allocates `count * 8` bytes, creates `count` `IoWorkerThread` objects
  (`sizeof 0x48`, alloc tag `0x60A`), calls `FUN_7ff6b4b759f0` and adds them to a thread list,
  then `Sleep(1000)`. No upper cap.
* Crypto init `FUN_7ff6b4b7a740` (RVA `0x47A40`). Failure lines:
  `L"Worker Thread Initialize Error"` (`source\Network.cpp:0x60` = 96, level 0, RVA `0x38C35`)
  and `L"Crypt Module initialized failed(%d)"` (`source\Network.cpp:0x67` = 103, level 0,
  RVA `0x38C35`).

### 5.2 DuelBot ports — `FUN_7ff6b4b5cf20` (`DuelBotDaemon.cpp.c:238-284`, RVA `0x2CF20`)

```
port id 1  = internal-port  (config+0x3C = 22400)  → handler vtable 0xA7E00, nagle flag = config+0x40
port id 2  = debug-port     (config+0x44 = 32400)  → same handler, nagle flag forced 0,
             created ONLY if config+0x58 ("open-debug-port") != 0
```

`Network::OpenPort` (`FUN_7ff6b4b68f70`, RVA `0x38F70`) calls
`FUN_7ff6b4b742b0(pool, id, port, maxSessions=10000, type, iocp, manager, handlers)`;
`FUN_7ff6b4b742b0` (RVA `0x42B20`, Port.cpp) allocates `0x30A`-tagged session pool (`0x30A` bytes
per session, `0x6428` pool) and calls `FUN_7ff6b4b79f30` to create/bind/listen. Production config
has `open-debug-port=no`, so only port 22400 was opened (logs confirm).

`FUN_7ff6b4b691d0(id)` (RVA `0x391D0`) is the "open/activate port" call in `onStart`;
id range 1..0x17 (1-23), asserts otherwise (`source\Network.cpp:0xD1` = 209).

**Bind address:** UNVERIFIED from decomp (socket setup lives in `FUN_7ff6b4b79f30`, not in the
provided decomp set). Production log reports `public: 0.0.0.0`, so listeners are effectively
wildcard-bound; no config key selects a bind address.

### 5.3 Address discovery — `FUN_7ff6b4b6DD60` (`Daemon.cpp.c:935-1122`, RVA `0x3DD60`)

Enumerates local addresses (`FUN_7ff6b4b6F0E0`), classifies by `htonl` prefixes:
`10/8` (score 3), `172.16/12` (score 2), `192.168/16` (score 1), other (score 0);
skips `169.254/16`, `127/8`, `224/4`, `240/4`; picks the highest-scoring address as *internal*;
falls back to *public* if none (`L"[%s], internal address is not found; set public address"`,
`source\Daemon.cpp:0x349`=841, level 0, RVA `0x3E075`) and logs
`L"[%s], public address is not found"` (`0x34D`=845, RVA `0x3E0A3`). Hostname comes from
`FUN_7ff6b4b6EF80`. Production: hostname `WIN-TCL813L8OKK`, public `0.0.0.0`, internal
`172.17.86.194`.

### 5.4 Timers and ping

`FUN_7ff6b4b5d0c0` (`DuelBotDaemon.cpp.c:290-368`, RVA `0x2D0C0`) registers three timers on
`TimerQueue` (`daemon+0x718`), each object allocated with tag `0x38` and vtable pointer at
`0x7FF6B4BD7E40 / ...7E90 / ...7EE0`:

| registration | interval passed to `FUN_7ff6b4b784d0` | source line | callback object |
|---|---|---|---|
| 1 | `3000` ms | `0x42D`=1069 | vtable `0xA7E40` |
| 2 | `1000` ms | `0x433`=1075 | vtable `0xA7E90` |
| 3 | `DAT_7ff6b4bee51c` = `config+0x68` (`brain-think-interval`, default 100 ms) | `0x43B`=1083 | vtable `0xA7EE0` |

All three timer vtables share the same `+0x40` dispatcher (RVA `0x5CD00`); their `+0x00` is
`0x2D2F0`. `FUN_7ff6b4b5D0C0` also passes `config+0x54`
(`crash-if-exist-frozen-thread-count`, default 1) to `FUN_7ff6b4b773F0` on the thread manager.

Framework ping loop (`Daemon.cpp.c:1126-1289`, `FUN_7ff6b4b6E330`): wakes on 10-second cadence
(getters `+0x28` = 100, `+0x30` = 20; `1000/100` divisor), posts completion packets
(`PostQueuedCompletionStatus`) to all queued clients every 600 s, and sets the current time in
the daemon. Production log shows `[duelbot-game], ping received` exactly every ~10 s.
`check-ping-time` (`config+0x50`, 30000 ms) is the "no ping → disconnect" threshold used by the
game session handler (`DuelBotGameSessionHandler.cpp` line 564 area:
`[duelbot-game], disconnect by ping, ...`).

### 5.5 Worker-thread and duelbot-thread selection

* IO worker threads: `worker-thread` (`config+0x48`); **0 → 2 × processor count**, no cap
  (§5.1).
* Duelbot brain threads: `FUN_7ff6b4b5ab60` (`DuelBotThreadManager.cpp.c:5-99`, RVA `0x2AB60`),
  called with `config+0x5C` (`duelbot-thread`) and `config+0x64` (per-thread brain capacity)
  from `DuelBotDaemon.cpp.c:142-144`. If requested < 1 → **2 × processor count**; if > `0x40`
  → clamped to 64 with
  `L"[duelbot-thread], suppress duelbot thread count, suppressed:%d, requested:%d"`,
  `DuelBotThreadManager.cpp:0x31`=49, level 1, RVA `0x2AC04`. Production: **16 threads**
  (8-processor host). Capacity from `max-brain-count-per-thread` (50000).

---

## 6. `AIAgentDLL.dll` and startup data files

### 6.1 AIAgent DLL (`DuelBotDaemon.cpp.c:165-225`, RVA `0x2C9D0`)

1. `LoadLibraryW(L"AIAgentDLL.dll")` (literal RVA `0xA73D8`); module handle stored at `daemon+0x778`.
2. `GetProcAddress(h, "GetVersion")` (ASCII literal RVA `0xA7478`) → returns a wide version string.
3. LOG notice row 8: `L"[duelbot-daemon], load aiagent dll (%s version %s)"` with
   `"AIAgentDLL.dll"` and the DLL's string — production: `0.3.9.16`.
4. LOG notice row 9: wait message.
5. Compares the DLL version string suffix against the **compiled-in required version
   `L"0.3.9.16"`** (literal at RVA `0xA7588`; the comparison starts at RVA `0xA7596`, pointing
   at the last character, and walks backwards up to 7 characters). Mismatch → level-0 log
   row `aiagent version is not matched...` with `DllVersionOfDuelBotDaemon` value.
6. `GetProcAddress(h,"SetDataPath")(config+0x28 /* aiagent-data-path */)`
   (RVA `0xA7640`); `GetProcAddress(h,"SetLogPath")(config+0x20 /* aiagent-log-path */)`
   (RVA `0xA7650`); `GetProcAddress(h,"LoadSharedData")()` (RVA `0xA7660`).
7. LOG notice row 10: `L"[duelbot-daemon], load completed."`, then `onInit` returns success.

Runtime directories (from production XML): data `D:\Service\DuelbotDaemon\AIAgent\`, log
`D:\log\DuelBotDaemon\AIAgent\`. Production shows ~5.4 s between "wait..." and "load completed".

### 6.2 Data files loaded before AIAgent

`FUN_7ff6b4b57a80` / `FUN_7ff6b4b58580` / `FUN_7ff6b4b57d00`
(`DataManager.cpp.c`, RVAs `0x27A80/0x28580/0x287D0`):

* loads `XmlReader_sv64.dll`, `CreateXmlReader`, sets up ELReader (28 definitions at
  `DAT_7ff6b4bee870`), then `LoadAlias` (vtable `+0x30`) and `LoadTable` (vtable `+0x40`) using
  the path patterns stored in the DataManager object at construction.
* Root/paths: `swprintf_s(L"%s")`, `swprintf_s(L"%s\\zone\\*")`, `swprintf_s(L"%s\\quest")`
  rooted at `data-path` (`config+0x18`).
* File masks, in the struct-offset order used by the constructor (this is the load order as
  configured — **exact library iteration order UNVERIFIED**):

| offset | mask |
|---|---|
| `0x098` | `Skill3_ContextScriptData*.xml` |
| `0x0F8` | `DuelBotChallengeData*.xml` |
| `0x158` | `DuelBotData*.xml` |
| `0x1B8` | `DuelBotEquippedItemData*.xml` |
| `0x218` | `DuelBotTrainedSkillData*.xml` |
| `0x278` | `DuelBotTrainingRoomData*.xml` |
| `0x2D8` | `EffectData*.xml` |
| `0x338` | `FilterData*.xml` |
| `0x398` | `PetData*.xml;WeaponData*.xml;CostumeData*.xml;GroceryData*.xml;GemData*.xml;QuestItemData*.xml` |
| `0x3F8` | `ItemSkillData*.xml` |
| `0x458` | `SetItemData*.xml` |
| `0x4B8` | `Skill3Data*.xml` |
| `0x518` | `SkillAttributeRuleData*.xml` |
| `0x578` | `SkillByEquipmentData*.xml` |
| `0x5D8` | `SkillCastCondition3Data*.xml` |
| `0x698` | `SkillDashAttribute3Data*.xml` |
| `0x758` | `SkillGatherRange3Data*.xml` |
| `0x7B8` | `SkillInheritanceData*.xml` |
| `0x818` | `SkillModifyByEquipmentData*.xml` |
| `0x878` | `SkillResultControll3Data*.xml` (sic — "Controll") |
| `0x938` | `SkillTargetFilter3Data*.xml` |
| `0x998` | `SoulMaskData*.xml` |
| `0x9F8` | `SummonedData*.xml` |
| `0xA58` | `SummonedSequenceData*.xml` |

DataManager failure logs (all level 0, file `data\DataManager.cpp`):
`L"[datamanager], InitInstance, datareader version invalid, loaded:%s, required:%s"` (0x8B),
`... datareader setup failed` (0x93), `... datareader creation failed` (0x9C),
`... aliasmap & elreader creation failed` (0xA8), `failed to load xml reader library., module:%s`
(0x134), `failed to initialize xml reader, module:%s` (0x13E), `failed to setup elreader` (0x143),
`failed to load alias` (0x148), `failed to load table` (0x14D), `failed to construct data` (0x157).

### 6.3 IP list

`PathCombineW(config-path, L"duelbotd-iplist.xml")` — literal RVA `0xA6E68` — loaded in
`onInit` (`DuelBotDaemon.cpp.c:151-164`) and again in the reload path
(`DuelBotDaemon.cpp.c:392-412`). If missing, it is created with exactly:

```
<?xml version='1.0' encoding='UTF-8'?>
<cluster-list>
\t<cluster ip='70.1.2.117' cluster-id='1'/>
\t<cluster ip='70.1.2.117' cluster-id='10001'/>
</cluster-list>
```

Production's list contains cluster-id `7801` / ip `127.0.0.1` (row 7). The daemon-list XML is
read by `DuelBotGameSessionHandler.cpp.c:180-253` via `XmlReader_sv64.dll` (required version
`L"13"` there too); failure logs:
`[daemon-list], %s missing.` (0x89), `[daemon-list], xml-reader version invalid` (0x...),
`... current version:%s, loaded version:%s`, `xml-reader create failed`,
`xml-reader initialize failed`, `no root in document`.

---

## 7. Service registry / event names / manifest counters / registry keys

* **NT service name**: `GetServiceName()` = `L"BnS DuelBotDaemon"` (vtable `+0x08`, RVA `0x2C1C0`).
  `--install [<postfix>]` builds the service name/display name from it plus the postfix
  (`WinServiceConsole.cpp.c:299-345`), opens `OpenSCManagerW(NULL,NULL,0xF003F)`, calls
  `CreateServiceW(..., 0xF01FF, SERVICE_AUTO_START(0x10), SERVICE_ERROR_NORMAL(3), binaryPath +
  L" \"--conf=%s\"", ...)`. Console lines (verbatim):
  `L"OpenSCManager failed - %s\n"`, `L"CreateService failed - %s\n"`,
  `L"[%s] was registered.\n"`, `L"Unable to register [%s] - %s\n"`.
  `--uninstall` opens the service, `ControlService(SERVICE_CONTROL_STOP)`, polls
  `QueryServiceStatus` every 1 s printing `L"."`, then `DeleteService`; lines
  `L"Stopping [%s]..."`, `L"\n[%s] was stopped.\n"`, `L"\nFailed to stop [%s].\n"`,
  `L"OpenService failed - %s\n"`, `L"DeleteService failed - %s\n"`,
  `L"[%s] was unregistered.\n"`.
* **Event-log source**: `RegisterEventSourceW(NULL, daemon->GetServiceName())` in
  `FUN_7ff6b4b79870` (RVA `0x49870`); `ReportEventW(h, wType=1 error / 4 warning, ...)` with
  message prefix built by `L"%s %s: %d"` (daemon name + service name + error code). Related
  strings: `L"RegisterServiceCtrlHandler failed"`, `L"SetServiceStatus failed"`.
* **Named pipe** (pipe console): `swprintf_s(L"\\\\.\\pipe\\bns_daemon_%08x", GetCurrentProcessId())`
  — `PipeConsole.cpp.c:755`, literal RVA `0xAFFC0`; 4 instances, `CreateNamedPipeW(...,0x40000003,
  6,4,0x2000,0x2000,5000,NULL)`. Commands accepted: `state-req2`, `state-req`, `cooldown-req`,
  `reload-req`; replies `error "invalid cmd"`, `cooldown-ok/fail`, `reload-ok/fail`.
* **Performance counters**: instance name `swprintf_s(L"duelbot_%d", GetCurrentProcessId())`
  (`DuelBotDaemon.cpp.c:78`, literal RVA `0xA70C0`), created via allocator at `DAT_7ff6b4bfba38`
  (`+0x18`, size `0x10`, source `DuelBotDaemon.cpp:0xEE`) and a factory at
  `DAT_7ff6b4c02990/+0x18`. Imports `PerfSetCounterSetInfo`, `PerfSetULongCounterValue`,
  `PerfSetULongLongCounterValue`, `PerfSetCounterRefValue`, `PerfIncrement*/PerfDecrement*` at
  RVAs `0xADD80-0xADE88`. Two failure logs as listed in §4.
* **"Manifest" counters**: the only manifest-like table is the 31-entry `XmlConfigDef` array at
  RVA `0xCA330` (count passed as `0x1F`, packed struct size `0x80`). Sibling ranking daemon uses
  30 entries / `0x78` bytes.
* **Fatal dump paths**: built from `log-path` at runtime into buffers at `DAT_7ff6b4BFBA40` and
  `DAT_7ff6b4BFBC50`, with default literals `D:\log\DuelBotDaemon\fatal\` (RVA `0xCBA40`) and
  `D:\log\DuelBotDaemon\fatal\duelbot-daemon(<timestamp>,<pid>),` (RVA `0xCBC50`). `dump-type`
  (default 2 = full dump) is passed to `CrashHandler_Init` in the sibling; in DuelBot the crash
  handler module is present (`CrashHandler.cpp.c`) but its startup call site is **UNVERIFIED**.
* **Registry keys:** no `Software\...`, `HKEY_*`, `HKLM`, or `HKCU` literal was found in the
  unpacked image (ASCII or UTF-16 scan). No registry access observed in the listed modules.

---

## 8. Precise differences from the sibling reconstruction (framework code)

| Aspect | Sibling `RankingDaemon/src/BloodLib` | DuelBot binary |
|---|---|---|
| `Log.cpp` level names | table at `.rdata 0x9E280`, `error/debug/trace/notice/resource/archive/undef…` | names at RVAs `0xA9E98/0xA9E88/0xA9E78/0xA9E68/0xA9E50/0xA9E40`; same order |
| `LogWrite` tag handling | peeks `[%s]` varargs to record tag+func metadata | tag is hard-coded into each format string; LOG signature `(level,file,line,fmt,...)` |
| `--version` lines | `GetName()` on both lines; `0.0.210.359` hard-coded | line 1 `GetDescription()` = `Blade&Soul OuterWorld DuelBotDaemon`; line 2 `GetName()` = `DuelBotDaemon`, computed `Version()` = `0.0.210.258`, platform `0.0.210.359` |
| Help text | has extra ` (for --help)` / ` (for --version)` etc. | plain two-line descriptions, as listed in §2 |
| `printUsage` return | `exit(1)` | `swi(3)` (int3) after `wprintf` |
| Config file | `rankingd.config.xml` | `duelbotd.config.xml` (RVA `0xA8358`) |
| Config module name passed to `LoadConfig` | `L"rankingd"` | the `param_1` passed into `FUN_7ff6b4b72ce0` (UNVERIFIED which literal; likely `L"duelbot-daemon"`) |
| `XmlConfigDef` count / struct | 30 / `0x78` bytes | **31 / `0x80` bytes** |
| `XmlConfigDef.type` IDs | 1/3 int32, 2 derived, 4 byte, 5 u64, 6/7/8 string | 1 int32, 2 i64, 3 float, 4 byte(yes/no), 5 IP, 6 wide string, 7 wide path, 8 narrow→wide |
| `XmlConfigDef.defaultValue` | text (`const wchar_t*`) | typed: pointer to int32 (type 1), inline bool (type 4), wide literal (type 6/7) |
| Config print lines | 132/141/144/156/164 with cert-file special case | same line numbers; **no** cert-file key; yes/no uses line 144, strings line 156 |
| Key set | ranking keys (cert-file, max-world, …) | 26 DuelBot keys listed in §3.4; notable extras: `aiagent-*`, `duelbot-thread`, `max-brain-count*`, `brain-think-interval`, `skill-*`, `check-ping-time`, `crash-if-exist-frozen-thread-count` |
| Service name | (ranking daemon name) | `BnS DuelBotDaemon` |
| Perf counter | — | `duelbot_%d` |
| Pipe | — | `\\.\pipe\bns_daemon_%08x` |
| `Daemon::start` LOG line numbers | 483/484/530 etc. | identical **483 / 484 / 530**; DuelBot adds `DuelBotDaemon.cpp` lines 304/305/343/370/385/1054/1058 |
| Build path strings | `E:\DailyBuild01\RankingDaemon…` | `e:\dailybuild01\duelbotdaemon-garena-0.0.210\depot\branch\210grn\program\server\...` |

---

## 9. Explicitly UNVERIFIED items

1. Exact socket bind address code (`FUN_7ff6b4b79f30` was not among the supplied decomp files);
   production indicates wildcard `0.0.0.0`.
2. `AlertSender` startup call site — sibling calls `AlertSender_Startup()` before console creation;
   no direct call to `FUN_7ff6b4b5B3E0/0x5B770` was found in the supplied disassembly.
3. Exact `CrashHandler_Init` call and whether `dump-type` from config is wired the same way as in
   the sibling (sibling `DaemonConfig.cpp:119`).
4. The `--install`/`--uninstall` arity guard boundary and the advertised-but-unimplemented
   `<confdir>` positional argument (§2).
5. `--window-exitcmd` behaviour (no explicit branch found).
6. Which literal is passed as the module name to `IXmlConfigReader::LoadConfig` by DuelBot
   (likely `duelbot-daemon`).
7. Exact wide-string comparison algorithm for the AIAgent version (reverse 7-char comparison is
   decoded from assembly; the required literal `0.3.9.16` at RVA `0xA7588` is certain).
8. Mapping of the three timer vtables (`0xA7E40/0xA7E90/0xA7EE0`) to distinct callback bodies —
   all resolve to the same `+0x40` dispatcher; intervals are certain, individual handlers are not.
9. Exact order in which `XmlReader_sv64.dll` enumerates the 24 data-file masks (the table order in
   §6.2 is the definition order, not proven runtime I/O order).
10. Whether the `0x80` passed to `SetDefinitions` is truly the packed struct size or a different
    capacity parameter — it matches the highest config offset `0x78` + 8.
