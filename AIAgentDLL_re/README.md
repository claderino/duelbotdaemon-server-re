# AIAgentDLL.dll — ABI reimplementation

`src/AIAgentDLL.cpp` reimplements the **externally visible surface** of
`AIAgentDLL.dll` v0.3.9.16 as understood from the reverse engineering in
`../analysis/AIAGENT_SUMMARY.md` and `AIAGENT_REPORT_*.md`:

* all 15 exports with the original names (via `src/aiagent.def`);
* `GetVersion` → `L"0.3.9.16"`;
* `SetDataPath` / `SetLogPath` / `LoadSharedData` / `UnloadSharedData`
  (path setup + deterministic INI-driven file enumeration and the original
  Korean log lines);
* `New` / `Free` / `Get` / `Delete` / `DeleteAll` with a 0x260-byte agent
  object, 57-slot vtable, `+0x168` logger getter, logger slot 0 naming, and
  the hash-registry semantics;
* `snappy_*` stubs (ABI present; the original's Snappy exports have **no**
  internal callers, so the daemon never uses them).

**This is NOT the proprietary combat AI.** The real decision engine
(`+0x148` at RVA `0x23C20`), the learned 81 weight matrices, skill aliases,
combos and difficulty adaptation are represented by no-op slots. Hosts that
only perform startup and lifecycle calls will work; duels will be degenerate.
The shipped `release/DuelBotDaemon.exe` therefore keeps the original DLL.

Build:

```
cmd /c C:\serverside_re\duelbot\AIAgentDLL_re\build.bat
```

Output: `build\AIAgentDLL.dll` (15 exports). Verified with
`tests/aiagent_probe.cpp` (dynamic probe) against both DLLs.
