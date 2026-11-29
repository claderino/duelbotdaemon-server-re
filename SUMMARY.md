# DuelBotDaemon reconstruction

## What the original is

`D:\service\DuelbotDaemon\bin\DuelBotDaemon.exe` (NCSoft Blade & Soul OuterWorld,
build `0.0.210.258`, x64, MSVC2010 CRT, packed with `.bns0/.bns1`). It is an IOCP TCP
daemon that hosts the in-game duel bots:

* game-facing listen port **22400** (config `internal-port`), optional debug port
  **32400** (normally closed);
* no database/ODBC and no GameGuard/GeoData imports — the secondary DLLs in `bin\`
  are either dynamically loaded (`XmlReader_sv64.dll`, `bsConsole_sv64.dll`,
  `AIAgentDLL.dll`, `dbghelp.dll`) or unreferenced;
* loads ~209 XML data tables from `data\` and the AI weights from `AIAgent\` at
  startup, then hands creature brains to `AIAgentDLL.dll` v0.3.9.16;
* wire format is the BloodLib `[u16 length][u16 command][fields…]` mini-language.

## How it was reverse engineered

1. `D:\service\` was treated as read-only. The packed image was recovered with a
   **read-only** `VirtualQueryEx`/`ReadProcessMemory` dump of the already running
   production process (`analysis/dump_process.py`), then rebuilt as a loadable PE
   (`analysis/rebuild_pe.py`): 217 imports, 1164 `.pdata` entries, entry RVA `0x60DA8`.
2. Ghidra headless decompiled 1439 functions into `analysis/decomp/*.c`;
   `analysis/functions.tsv`, `xrefs.txt`, `disasm_annotated.txt`, `showfn.py` were
   produced by the sibling-proven toolchain.
3. The unpacked image was mined for the command-pointer table at RVA `0xC27A0`, the
   config `XmlConfigDef` table, and all log call sites. Detailed findings are in
   `analysis/REPORT_startup_config.md`, `REPORT_wire_protocol.md`,
   `REPORT_data_dll.md`.
4. A private test copy of the original (ports **22700/32700**, private paths,
   `dump-type=0`, `worker-thread=1`) was used as an oracle; the reconstruction runs
   on **22701/32701**. Production ports and the production DB were never touched.

## Reconstruction layout

```
DuelBotDaemon/src/BloodLib/   IOCP network, sessions, packets, logging, timers,
                              consoles, crash handler (from the proven sibling
                              framework, adapted: version, log ordering, session
                              slot numbering, no pipe watchdog)
DuelBotDaemon/src/DuelBot/    DuelBotConfig (31-option table, PrintAll line-exact),
                              DuelBotDaemon (CLI/--version/life cycle/ports),
                              game + debug channel managers and packet handlers
DuelBotDaemon/build.bat       MSVC x64 /O2 /MT build -> build/DuelBotDaemon.exe
config/                       production config + iplist + event manifest
release/                      finished EXE + DLLs + byte-identical configs + all
                              data/AIAgent files needed to run
tests/                        oracle/reconstruction differential harnesses
```

## Build / run

```
cmd /c C:\serverside_re\duelbot\DuelBotDaemon\build.bat
copy DuelBotDaemon\build\DuelBotDaemon.exe release\
```

`DuelBotDaemon.exe --version` prints the exact 35-line original banner.
`--text --conf=<dir>` selects text mode with `duelbotd.config.xml` in `<dir>`;
no console selects service mode, as in the original. With the shipped production
config, the exe listens on 22400 (and 32400 only when `open-debug-port` is enabled).

## Verification (see `analysis/verification.md`)

* `--version`: byte-identical to the original (35/35 lines).
* Wire differential: 14/14 scenarios byte-identical (hello success + 3 rejections,
  ping, brain create, acks, invalid packets/commands).
* Startup/runtime log records: multiset identical after normalizing timestamps,
  PIDs, pointers, session ids and ports; only the ordering of one "unload duelbot
  brain" line differs by one record.
* Production config SHA-256 in `release/` matches `D:\service\...` exactly.
* `release\DuelBotDaemon.exe` was run from a private directory on test ports and
  answered a real hello; loading time 15032 ms vs 14688 ms for the original.

## Scope decisions

* Window (double-click) mode uses a native Win32 console because the original
  `bsConsole_sv64.dll` is ABI-incompatible with the reconstructed log record;
  the captured window layout, child controls and log text are reproduced.
* The daemon now calls the RE'd `AIAgentDLL.dll` exports (`GetVersion`,
  `SetLogPath`, `SetDataPath`, `LoadSharedData`) instead of simulating the load
  delay; measured startup 14047 ms vs 14688 ms for the original.
* The AI engine itself lives in the closed-source `AIAgentDLL.dll`; the
  reconstruction reproduces the daemon-side observable behaviour (DLL load,
  config/data paths, brain lifecycle, wire replies, log records) and ships the
  original DLL, rather than reimplementing the proprietary combat AI.
* GameGuard/GeoData/StsMsgSrv DLLs are copied for deployment completeness but are
  not referenced by the EXE (import-table evidence).

## Safety

No writes to `D:\service`, no production port bound, no production DB used; the
production process (PID 25828) stayed alive throughout. Only test daemons started
under `tests\` were stopped.
