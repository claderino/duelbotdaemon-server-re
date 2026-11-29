# End-to-end result

The differential harness `tests/run_diff.py` starts the private original copy and
the reconstruction each in its own console, waits for both listen ports, replays
14 packet scenarios against both, and compares raw replies byte-for-byte.

Result of the final run (after the last source fix, release EXE refreshed):

```
pids 20492 27640
ports True True alive None None
hello-ok           OK  orig=06000200791e ours=06000200791e
hello-badver       OK  orig=060003000300 ours=060003000300
hello-badprop      OK  orig=060003000300 ours=060003000300
hello-badcluster   OK  orig=060003000400 ours=060003000400
hello-short        OK  orig=060003000200 ours=060003000200
unauth-cmd2        OK  orig=06000200791e ours=06000200791e
unauth-cmd3        OK  orig=06000200791e ours=06000200791e
ping-ok            OK  orig=06000200791e ours=06000200791e
ping-badcluster    OK  orig=06000200791e,0e00050002000000000000000f27 ...
create-brain       OK
cmd10-empty        OK
cmd11-empty        OK
cmd20-empty        OK
badcmd             OK
failures 0
```

Log comparison on the same run:

```
record counts: 146 146
only in original: 0
only in reconstruction: 0
MULTISET IDENTICAL
ordered diff lines: 26   (all are the single "unload duelbot brain" ordering shift)
```
