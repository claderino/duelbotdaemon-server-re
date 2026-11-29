# SUGGESTIONS — general RE techniques proven on the DuelBotDaemon + AIAgentDLL pair

Lessons from reconstructing `DuelBotDaemon.exe 0.0.210.258` and `AIAgentDLL.dll 0.3.9.16`.
Most apply to any NCSoft Blade & Soul server daemon in `D:\service\<Module>\bin\`.
Concrete numbers here are from this module; re-derive them for a sibling.

---

## 1. Safety and test hygiene

- `D:\service\` is **read-only**. Dump/inspect freely; never run, stop, patch or write there.
  The production process stayed alive (PID 25828) throughout this work — verify that at the end.
- Never bind production ports. Use two offsets for the two instances (we used 22700 original /
  22701 reconstruction, debug 32700/32701) and check `Get-NetTCPConnection -State Listen`
  before choosing them — "obviously free" ports may be used by another agent's test.
- Keep a private copy of the whole runtime tree (exe + DLLs + `config\` + `data\` + agent data).
  A no-argument/double-click run reads config from the **exe directory**, so put a rewritten
  config next to each private exe as well as in a `--conf=<dir>` folder.
- Kill only test daemons you started, identified by PID **and path**; kill them before rebuilding
  or MSVC fails with LNK1104 on a locked exe.

## 2. Triage before Ghidra

- `pefile` section table tells you the whole story in one command:
  - packed daemon: `.text/.rdata/.data/.pdata` have `SizeOfRawData == 0`, payload in `.bns0/.bns1`
    → on-disk strings are useless;
  - ordinary DLL (AIAgentDLL): `.text` has raw bytes → decompile it directly, no unpacking.
- Dump imports **and exports** immediately. Missing `odbc32` proved DuelBotDaemon has no DB;
  15 exports on AIAgentDLL defined the whole interface we had to understand.
- Compare EXE hashes across siblings first (`Get-FileHash D:\service\*\bin\*.exe`). If a sibling is
  byte-identical to an already-reconstructed module, copy its tree instead of redoing the RE — but
  re-run every verification claim yourself.

## 3. Packed EXE → loadable image (the toolchain pays for itself)

- `dump_process.py`: read-only `VirtualQueryEx` + `ReadProcessMemory` of the already-running
  production process; no suspension, no writes. Rebuild a PE with `rebuild_pe.py`.
- Retarget these constants, don't guess:
  - `ENTRY` = the function containing `call __imp_MSVCR100.dll!__set_app_type` (we found 0x60DA8);
  - `TEXT_LO/HI` from `.text` virtual size;
  - `IAT_LO/HI` by scanning `.rdata` for runs of qwords that resolve through the stub IAT;
  - `iat_runs` count (ours was 10) — the assert catches a wrong range early.
- `analyze.py --file <dll> --prefix X` works on ordinary PEs; `run_ghidra.ps1 -File -Prefix` must
  put the TSV/output under `analysis\dll\` and `analysis\decomp\X\`, otherwise you silently
  overwrite the main EXE's decompilation.

## 4. Reading Ghidra output

- Decompilation groups functions by `__FILE__` literal. A large third-party component can swallow
  unrelated code: almost all AI logic landed in `xpath_processor.cpp.c`. Use `functions.tsv` RVAs
  and export thunks, not the filename, to navigate.
- Tiny export thunks (`lea rax,[rip+..]; ret`, `jmp`) are often not separate Ghidra functions;
  `showfn.py <rva>` prints the *enclosing* function. For exact thunk bytes, disassemble a small
  range directly with capstone + `pe_image.Image(file=...)`.
- Recover dispatch tables from data, not pseudo-C: a cluster of consecutive qwords in `.rdata`
  pointing to handler RVAs (ours: 29 slots at `0xC27A0`) gives the authoritative command→handler
  map. Then confirm each ID with a live probe; NULL slots mean "invalid command".

## 5. Dynamic oracles beat static guessing

- Start the original with `Start-Process -WindowStyle Hidden ... --text --conf=<dir>` for a console
  with logs; use `subprocess.Popen([exe], creationflags=0x10)` with **no arguments** for the
  Explorer double-click equivalent. Plain `& exe` from this harness has no console → service mode
  → immediate exit.
- A ~50-line Python client that composes packets with `struct.pack` and compares **raw replies**
  byte-for-byte settled hello/ping/brain-create in minutes. Include malformed and wrong-version
  cases: reject codes are per-handler constants.
- For a DLL, a C++ harness that `LoadLibrary`s the original and calls exports is unbeatable. Start
  with `ctypes` for quick ABI probes, then C++ for vtable/object calls. Caveats learned:
  - `GetVersion` collides with `kernel32!GetVersion` — export via a `.def` alias.
  - To call a vtable method, dereference **twice**: `vt = *(void**)obj; fn = vt[slot/8]`.
  - Some exports are `void` even if a probe prints a plausible EAX value — trust the decomp.
  - Dump the object's vtable at runtime and compare with the static pointer scan; a two-line
    getter (`mov rax,[rcx+0x150]; ret`) turned out to be the whole `+0x168` mystery.
- Enable verbose private logging when the production setting is `DISABLE` (we patched a private
  `Configuration.ini` to `DEVEL_LOG_LEVEL=DEBUG`). That exposed the exact per-file load order and
  13 log strings, including trailing spaces and blank lines. Restore the original INI afterwards.

## 6. Log fidelity (line-by-line diffs depend on it)

- Preserve original `__FILE__` base name, line, level, tag and **verbatim format string** on every
  LOG call. That is the fastest oracle: `Daemon.cpp,483` vs `484` told us where config printing
  happened; `Session.cpp,689` vs `694` told us a teardown path was wrong.
- This framework's `LogWrite(level,file,line,fmt,tag,func,...)` treats `tag,func` as the first two
  varargs. If the format starts with `[%s]`, those varargs are *also* the format values; if it
  doesn't, they are skipped. Getting this wrong silently blanks a `%s`.
- The sibling's `LogFile.cpp` written NUL after each record; the original writes none — remove it
  or every line gets a stray `\x00`.
- Session IDs start at slot **1**, not 0 (set `nextSlot = 1` in `Port.cpp`).
- `Network::SetFailedEventHandler` must be installed **before** `Network::Initialize`, otherwise
  worker threads keep a NULL handler and recv-zero never produces `session closed`/`removed`.
- Normalize before diffing: timestamps, PIDs, pointers, session IDs, client ports, run paths and
  `loading time`. Compare both multiset (catches missing/extra records) and order (catches one-line
  shifts); we got 146/146 records with only one line's ordering differing.

## 7. Window / double-click mode

- `bsConsole_sv64.dll` is ABI-incompatible with a reconstructed `LogBuffer` — the original DLL
  crashes on `EnqueueLogRecord`, and the sibling's rebuilt DLL has a completely different control
  strip (buttons at top instead of bottom). If visual fidelity matters, draw the window natively.
- Capture the original with `PrintWindow(hwnd, hdc, PW_RENDERFULLCONTENT)` and enumerate child
  windows (class, title, rect). Reproduce *structure*, not pixels: same 1024x480 `BnS Console:Main`,
  child classes `Log/LogView/Status/LogControl/Tool`, standard Static/Edit/Button controls at the
  captured rects, checked boxes, status bar text. Group boxes are checked via `BM_SETCHECK`.
- The original caption is nondeterministic (`BnS Console` vs `<name> <version>`); don't chase it.
- Window title is set by the framework as `<Name> <Version>`, not `<log tag> <Name>`.

## 8. DLL interface reimplementation

- Reimplement the **ABI surface** first: all exports, exact wide version string, path setters with
  the original's no-separator concatenation (`SetDataPath` value + INI relative path), `void` vs
  non-void returns, and pointer-to-pointer `Free`.
- Object ABI: allocate the original size (0x260), install a full-size static vtable (57 slots),
  implement the slots the host actually calls. Most can be no-ops; the host's lifecycle and logs
  then match even though AI decisions are absent. Document that honestly.
- Write AIAgent logs as **UTF-8** (not UTF-16) with the exact Korean strings, trailing spaces and
  blank lines; emulate `DEVEL_LOG_LEVEL=DISABLE` by creating an empty file.
- Two code-verified production bugs are worth checking in any sibling: a config key typo
  (`SOULFIGTHER` vs runtime `SOULFIGHTER`) makes 9 weight tables dead, and a probability key
  parsed with a boolean helper turns `"1.0"` into false.

## 9. Harness / tooling gotchas

- PowerShell here has no heredocs and no `&&`/`||`; `python -c` with embedded quotes gets mangled —
  write a small `.py`/`.ps1` file with the write tool instead.
- `Get-Content` treats `[` in filenames as a wildcard: use `-LiteralPath`.
- `Copy-Item -Recurse <dir>\* <dest>` into a not-yet-created dir can silently produce an empty tree;
  verify file counts after copying (we had 0 files once, which made `LoadSharedData` take 0 ms).
- `.gitignore` in siblings often excludes `release/` and `*.exe`; ours must **track** the finished
  EXE/DLL. Check with `git ls-files release/` before committing.
- Compare output of `git ls-remote origin HEAD` after pushing; `gh repo create ... --push` writes
  progress to stderr and PowerShell reports a non-zero exit even on success.

## 10. Delivery checklist that worked

- `SUMMARY.md`, `analysis/verification.md`, `analysis/e2e_result.md`, per-area `REPORT_*.md`,
  dynamic capture logs/screenshots, `tests/` harnesses, `release/` EXE + DLLs + byte-identical
  configs + all runtime data, and a small reimplementation of any secondary DLL.
- Final proof to show: `--version` diff empty, wire failures 0, normalized log multiset identical,
  2-minute double-click log identical, config SHA-256 identical, release EXE hash == fresh build,
  production PID still alive, remote HEAD == local commit.
