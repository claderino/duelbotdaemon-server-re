# Verification — DuelBotDaemon reconstruction

All tests used private copies under `C:\serverside_re\duelbot\tests\` and test ports
**22700** (original) / **22701** (reconstruction). Production ports 22400/32400
were never bound; production PID 25828 stayed alive.

| # | Test | Result | Evidence |
|---|------|--------|----------|
| 1 | `--version` output | PASS | 35 lines, `Compare-Object` empty; `tests/orig_version.txt` vs `tests/release_version.txt` |
| 2 | Production config byte-identity | PASS | SHA-256 `85566499…4B5177` for both `release\duelbotd.config.xml` and `D:\service\DuelbotDaemon\bin\duelbotd.config.xml` |
| 3 | Startup log records | PASS | `Daemon.cpp:483/484`, 31 config lines, `DuelBotThreadManager.cpp:86`, `DuelBotGameSessionHandler.cpp:253`, `DuelBotDaemon.cpp:304/305/343/370/385/1054/1058`, `Daemon.cpp:530` all match line-for-line after normalization |
| 4 | Wire differential (14 scenarios) | PASS | `tests/run_diff.py`: 14/14 byte-identical replies (see §below) |
| 5 | Runtime log multiset | PASS | `tests/diff_logs2.py`: 146 vs 146 records, 0 only-original, 0 only-reconstruction |
| 6 | Release EXE smoke test | PASS | `release\DuelBotDaemon.exe --text --conf=tests\ours\config` bound 22701, replied `06000200791e` to a valid hello, `loading time: 15032` (original 14688) |
| 7 | Port isolation | PASS | `Get-NetTCPConnection -State Listen` showed only 22700/22701 for test processes |
| 8 | Double-click (no args, real console), 2 minutes | PASS (logs) | `tests/window_mode.py`: both alive after 120 s; 43/43 startup records identical after path/port/loading-time normalization |
| 9 | Window visual structure | MATCH | Both open a 1024x480 `BnS Console:Main` window with the same child classes/rects (Log, LogView, Status, LogControl, Tool, status bar); screenshots `analysis/window_original.png` and
  `analysis/window_reconstruction.png` |
| 10 | AIAgentDLL exports called by the reconstruction | PASS | `GetVersion`→`0.3.9.16`, `SetLogPath`/`SetDataPath`/`LoadSharedData` return; measured `loading time: 14047` (original 14688); wire differential still 0 failures |
| 11 | Swap in reconstructed `AIAgentDLL.dll` | PASS | daemon log multiset still 146/146 identical, wire differential 0 failures; AIAgent `devel\*AILogger.log` is 0 bytes with production `DISABLE` and 244 bytes / 6 lines (same as original) when `DEVEL_LOG_LEVEL=DEBUG` |

## Wire scenarios (all byte-identical)

```
hello-ok          06000200791e
hello-badver      060003000300
hello-badprop     060003000300
hello-badcluster  060003000400
hello-short       060003000200
unauth-cmd2/3     (no reply)
ping-ok           06000200791e,0e0005000100000000000000791e
ping-badcluster   06000200791e,0e00050002000000000000000f27
create-brain      hello + cmd8 notify with brain id (fresh process: id 1)
cmd10/11/20 empty, badcmd: matching logs/replies
```

## Known differences / open items

* One `DuelBotThread.cpp:162 unload duelbot brain` record is emitted one line
  earlier than in the original (record multiset is identical).
* Brain ids are a fresh in-process counter; a long-running oracle naturally has a
  higher counter than a freshly started reconstruction.
* The original `bsConsole_sv64.dll` cannot be driven from the reconstructed
  `LogBuffer` ABI (it crashes on `EnqueueLogRecord`), so window mode uses a native
  Win32 console that reproduces the captured window/control layout and log text.
  The original caption is nondeterministic (`BnS Console` or `<name> <version>`);
  ours always uses `<name> <version>`.
* The proprietary AI decisions inside `AIAgentDLL.dll` are not reimplemented;
  the daemon-side lifecycle, data/DLL loading, CLI, logs and wire protocol are.
* Fragmented brain-sync payload semantics beyond the observed ack behaviour are
  marked UNVERIFIED in `REPORT_wire_protocol.md`.

## Reproduction

```
python tests/run_diff.py
python tests/diff_logs2.py \
  'tests\oracle\log\duelbot-daemon*.log' 'tests\ours\log\duelbot-daemon*.log'
```
