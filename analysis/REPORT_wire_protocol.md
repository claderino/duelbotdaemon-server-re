# DuelBotDaemon — EXTERNAL WIRE PROTOCOL (game port 22400, debug port 32400)

Reverse-engineered from the Ghidra pseudo-C in `analysis/decomp/*.c`, the annotated
disassembly `analysis/disasm_annotated.txt`, `showfn.py` dumps of the `.rdata`
dispatch tables, and the *read-only* production logs in `D:\log\DuelBotDaemon\*.log`.
Nothing outside this report file was modified.

**Address convention.** Decompiler names are rebased runtime addresses
(`FUN_7ff6b4b3xxxx`). The dumped PE image base is `0x7ff6b4b30000`; therefore
`RVA = low5hex(FUN_…) - 0x30000`. Example: `FUN_7ff6b4b32190` → RVA `0x2190`.
RVAs below are relative to the PE image base. .rdata datapoints likewise:
`DAT_7ff6b4bf27a0` → RVA `0xC27A0`.

Reference used for framework patterns: `C:\serverside_re\ranking\analysis\WIRE_PROTOCOL.md`
and `C:\serverside_re\ranking\RankingDaemon\src\BloodLib\{Session,Channel,PacketBuffer,PacketUtil}.cpp`.
The BloodLib framing/field engine is **the same design**, but the application-level
protocol is completely different (see §11).

---

## 1. Framing, widths, and the field mini-language

### 1.1 TCP framing (verified in `Packet.cpp.c`, `PacketBufferHandler.cpp.c`, `Session.cpp.c`)

* Every frame is little-endian: `[u16 total_length_including_this_word][u16 command][fields…]`.
  The length word is initialised to `2` before composing (`sub_38540`, RVA `0x38540`,
  `mov word ptr [rsi],2`) and then bumped by the number of composed bytes
  (`FUN_7ff6b4b66a00` / `sub_36A00`, RVA `0x36A00`).
* `PacketBufferHandler` (`sub_425C0`, RVA `0x425C0`) rejects `size < 2` or `size > 4000`;
  `Session::HandlePacket` (`sub_382B0`, RVA `0x382B0`) reads at most `0xFA8` (4000) bytes
  from the receive buffer and dispatches one packet at a time.
* Dispatcher (`sub_02330`, RVA `0x2330`) rejects packets whose declared size is `<2` or `>4000`
  (test `(size-2) < 2`) with log line 60.
* **Fragmented packets** (large brain sync/skill-list/etc.): header is
  `[u16 len][u16 cmd][i32 fragment_total]`, i.e. an extra 4 bytes immediately after the
  command. `FragmentPacketConcatenater::Add()` (`sub_07970`, RVA `0x37970`) reads
  `*(int*)(header+4)`:
  * `> 0` = FIRST fragment; it requires `(size-2)-6 == total` and an empty accumulator;
  * `-1` = MORE_DATA (middle fragment);
  * `0` = END_DATA (last fragment); on completion it requires accumulated size `== total`.
  Failures log from `..\Packet\FragmentPacket.cpp` lines `0xac,0xb0,0xb8,0xbc,0xc4,0xcc,0xd2`.
  The completed packet is then decomposed with the format whose first two characters
  (`h`,`i`) are skipped (`SetFormat(fmt,2)`, vtable slot +8 of `PacketUtil`, RVA `0x2E50`
  equivalent) and only 3 fields are read (`brainId:u64, zoneId:u64, clusterId:u16`).
* Send path is *not* fragmented by the daemon: all outbound packets seen are small;
  `Channel::Send` (RVA `0x3E9A0`) composes and hands one frame to `Session::SendPacket`
  (RVA `0x38930`).

### 1.2 Mini-language (verified from the two jump tables, not guessed)

Compose engine `sub_3F440` (RVA `0x3F440`), jump table at `0x3F768`, char→index table
at `0x3F794`. Decompose engine `sub_3F7D0` (RVA `0x3F7D0`), jump table `0x3FBE8`,
char table `0x3FC10`. Both use `index = char - 0x3B`, table size `0x3A`.

| char | compose / decompose width and encoding | index |
|---|---|---|
| `c`, `Q` | u8 | 4 |
| `h`, `E`, `U`, `C`, `u` | u16 | 1 |
| `i`, `d`, `f` | u32 (`f` is a float stored as u32; compose converts double→float, decompose reads u32) | 5 / 6 |
| `q` | u64 | 8 (comp) / 7 (decomp) |
| `o` | 16 raw bytes (e.g. GUID/transaction id) | 7 (comp) / 6 (decomp) |
| `s` | `u16 wchar_count` + that many UTF-16 code units (+ NUL written on decompose) | 9 (comp) / 8 (decomp) |
| `b`, `K` | `u16 byte_len` + bytes | 2 |
| `P` | *property*: `[u8 type][u16 capacity][u16 id][bytes]` (5 + n bytes) | 3 |
| `;` | repeat-block terminator, consumes no argument | 0 |
| `C` | repeat-block opener: `u16 count` is emitted/consumed by `PacketUtil::BeginRepeat`; body up to `;` repeats | 1 |
| `?` | **invalid** in both char tables — appears only in the brain-sync format string that is never fully interpreted (only its first 2 chars are skipped). UNVERIFIED semantics. | 0xA (unknown-type crash) |

Errors: `Unknown type %C` at `source\PacketBuffer.cpp:0xb1` (compose) / `:0x193`
(decompose); `Compose overflow.` at `:0xbc`, `Decompose overflow.` at `:0x19d`.

Compose helpers:
* `sub_38510` / `sub_38540` (RVAs `0x38510`, `0x38540`): `SendPacket(session, fmt, cmd, vararg1, vararg2, …)`
  — argument 3 (`r8`) is the **first** field after the format (normally the command id),
  argument 4 (`r9`) is the next field, further fields are stack varargs.
* `FUN_7ff6b4b66740` (`sub_36740`, RVA `0x36740`): `Compose(packetBuffer, formatDescriptor, argCount, firstVararg)`.
* `FUN_7ff6b4b66B40` (`sub_36B40`, RVA `0x36B40`): decompose into caller slots.
* `FUN_7ff6b4b66AA0` (`sub_36AA0`, RVA `0x36AA0`): decompose with skip of the leading command.

---

## 2. Game-port command dispatch table (internal-port 22400)

Handler table: `.rdata` RVA **`0xC27A0`** (`DAT_7ff6b4bf27a0`), 29 slots indexed by
`u16 command`, slot 0 unused. Dispatch code at RVA `0x2330` checks `1 <= cmd <= 29`
(`(cmd-1) < 0x1d`) and a non-NULL table entry. Commands 2,3,5,6,8,9,16,17,19,21,24
are *outbound-only* ids (not accepted from the game).

| Cmd (u16) | Handler RVA (decomp name) | Request format | Behaviour / reply | Closes session? |
|---|---|---|---|---|
| 1 | `0x33C0` `FUN_7ff6b4b333c0` (`sub_033C0`) | `hiqh` = ver `i32`=7, propertyVer `q`=`0xF320190F0403`, clusterId `u16` | Hello. Checks cluster/ip against XML list (`XmlReader_sv64.dll`, interface version `"13"`). Success → **cmd 2 `"hh"` = [2][clusterId]**; fail → **cmd 3 `"hh"` = [3][code]**, code 2 decompose, 3 version, 4 IP-not-allowed, 2 channel-create-fail. Creates a `Channel` (cluster map + brain red-black tree) bound to the session. | No |
| 4 | `0x36F0` `FUN_7ff6b4b336f0` | `hqh` = [4][count u64][clusterId u16] | Ping. Always replies **cmd 5 `"hqh"` = [5][count][clusterId]** before validating the channel. If channel clusterId matches, sets `channel.lastRecv = GetTickCount64()-daemonStartTick` and logs `ping received`. Mismatch → error log, no close. | No |
| 7 | `0x38E0` `FUN_7ff6b4b338e0` | `hqhi` = [7][zoneId q][clusterId h][i32 param stored at brain+0x2C] | `Handle…CreateDuelBotBrainReq`. Validates channel clusterId, allocates task, posts to `DAT_…+0x770`. Replies **cmd 9 `"hEqh"` = [9][result u16][zoneId q][clusterId h]**; result 2 = success, 5 = invalid cluster, 2 = allocate fail. Successful task creation also causes the daemon to emit **cmd 8 `"hqhq"`** (see §7). | No |
| 10 | `0x3BC0` `FUN_7ff6b4b33bc0` | `hqqh` = [10][brainId q][zoneId q][clusterId h] | `…RemoveDuelBotBrainNotify`. No reply. Posts remove task keyed by brainId. | No |
| 11 | `0x3E50` `FUN_7ff6b4b33e50` | `hiqqhCqicccshhhhqhcqcccqqqqcqcc?ihhhhhhhhhhcccic;` (fragmented; fields after skipped `hi`: brainId q, zoneId q, clusterId h, then large brain snapshot) | `…SyncDuelBotBrainNotify`. Reassembles fragments, posts sync task (`sub_554c0`). If `use-ping-notify-for-delayed-ack=yes` (config byte `+0x41`) immediately sends **cmd 6 `"h"` = [6]** (ack/notify). | No |
| 12 | `0x46E0` `FUN_7ff6b4b346e0` | `hiqqhCqP;` (fragmented; brainId q, zoneId q, clusterId h, repeat of `P` properties) | `…DiffSyncDuelBotBrainReq`. Same as 11 but diff-sync task (`sub_55d50`); ack **cmd 6 `"h"`** when config set. | No |
| 13 | `0x4AD0` `FUN_7ff6b4b34ad0` | `hqqhCq;` = [13][brainId q][zoneId q][clusterId h][C: creatureId q …] | `…RemoveCreatureNotify`. No reply; posts `RemoveCreatureTask`. | No |
| 14 | `0x4E60` `FUN_7ff6b4b34e60` | `hqcqhCq;Cq;Cq;` | `…CombatStartNotify`. No reply; posts `CombatStartTask` with 3 u64 lists. | No |
| 15 | `0x5210` `FUN_7ff6b4b35210` | `hiqqhCS;` = [15][seqId i][brainId q][zoneId q][clusterId h][C: `s` strings …] | `…BroadcastActionNotify`. No reply; posts `BroadcastActionTask`. | No |
| 18 | `0x5600` `FUN_7ff6b4b35600` | `hqqhcqcuuh` = [18][brainId q][zoneId q][clusterId h][controlId c][creatureId q][isStop c][x u16][y u16][yaw u16] | `…MoveDebug`. Replies **cmd 17 `"hqqhcqcuuhh"` = [17][…same fields…][extra u16]**. | No |
| 20 | `0x5790` `FUN_7ff6b4b35790` | `hEqqqhcqic` | `…UseSkillFail`. No reply; posts `UseSkillFailTask`; increments `DAT_7ff6b4c02300`. Ack cmd 6 if config set. | No |
| 22 | `0x5DB0` `FUN_7ff6b4b35db0` | `hqqhcqicqhcCh;Cq;` (10 varargs) | `…UseSkillDebug`. Replies **cmd 19 `"hqqqhcqicqhcCh;Cq;"`**. Not a task: composes and sends directly via `Channel::Send`. | No |
| 23 | `0x6430` `FUN_7ff6b4b36430` | `hqqhcqicuuuhcCh;Cq;` (13 varargs) | `…UseSkillToGroundDebug`. Replies **cmd 21 `"hqqqhcqicuuuhcCh;Cq;"`**. | No |
| 25 | `0x5AB0` `FUN_7ff6b4b35ab0` | `hEqqqhcq` | `…CancelSkillActionFail`. No reply; posts task; increments `DAT_7ff6b4c02340`. Ack cmd 6 if config set. | No |
| 26 | `0x6AF0` `FUN_7ff6b4b36af0` | `hqqhqqc` = [26][brainId q][zoneId q][clusterId h][creatureId q][q][c yes/no] | `…CreatureInfoForMonitoringReq`. No reply; posts task; logs `received … yesOrNo`. Ack cmd 6 if config set. | No |
| 28 | `0x6E00` `FUN_7ff6b4b36e00` | `hqqhqs` = [28][brainId q][zoneId q][clusterId h][creatureId q][protocol `s`, 400-wchar buffer] | `…DebugProtocolReq`. No reply; posts task; logs `protocol:%s`. Ack cmd 6 if config set. | No |

**What actually closes a game session:**
1. Ping timeout: `sub_031D0` (RVA `0x31D0`) walks the cluster map, and for any channel with
   `(GetTickCount64()-daemonStartTick) - channel.lastRecv > check-ping-time` (config
   `30000` ms) logs line `0x1af` (431, error) `disconnect by ping`, then closes the
   channel (`sub_67A10` with arg `0x01`) → session close.
2. Peer disconnect / recv error (`Session.cpp:0x723` `recv error`, `:0x776` `next recv error`).
3. A handler returning false logs `packet process failed` (line 76) but the dispatcher
   still returns 1; **UNVERIFIED** whether that alone closes the socket — the production
   sample only shows ping-timeout-driven closes.
4. Invalid command / size / unauthorised packet only log (lines 60, 67, 94) and do not
   demonstrably close the session.

---

## 3. Exact packet examples (wire bytes)

All values little-endian; length includes itself.

**Hello request** (cmd 1, `"hiqh"`), cluster 7801 (`0x1E79`), version 7,
property `0xF320190F0403`:
```
len(14)=0E 00 | cmd 01 00 | ver 07 00 00 00 | prop 03 04 0F 19 20 F3 00 00 | cluster 79 1E
```
**Hello OK** (cmd 2, `"hh"`), from `uVar8=2, uVar9=clusterId`:
```
06 00 02 00 79 1E
```
**Hello FAIL** (cmd 3, `"hh"`), e.g. invalid version (code 3):
```
06 00 03 00 03 00
```
Other fail codes observed in code: 2 (decompose / channel-create), 4 (IP not in cluster list).

**Ping request** (cmd 4, `"hqh"`), count=1, cluster 7801:
```
0E 00 04 00 | 01 00 00 00 00 00 00 00 | 79 1E
```
**Ping reply** (cmd 5, `"hqh"`) is byte-identical except the command word:
```
0E 00 05 00 | 01 00 00 00 00 00 00 00 | 79 1E
```
**Ping-notify / delayed-ack** (cmd 6, `"h"`): `04 00 06 00`.

**Create brain OK** (cmd 9, `"hEqh"`), result=2, zoneId `0x1122334455667788`, cluster 7801:
```
10 00 09 00 | 02 00 | 88 77 66 55 44 33 22 11 | 79 1E
```
Fail result 5 uses `05 00` in the same slot.

**Daemon→game action command** (cmd 24=0x18, `"hqqqhcqc"`, RVA `0x3A630`):
```
14 00 18 00 | seqId u64 | brainId u64 | zoneId u64 | clusterId u16 | c u8 | q u64 | c u8
```
The two trailing `c` values are supplied by the AI action (examples in code:
`(isTarget, param)` from `ControlledPlayingActions.cpp:351`, and `('\x01','\x02')`
from `DuelBotNpcSummoned.cpp:942`).

**Daemon→game create-success notify** (cmd 8, `"hqhq"`, RVA `0x2EB30`/`DuelBotTask.cpp:482`):
cmd 8 + q + h + q (values taken from the task's vararg block; UNVERIFIED exact mapping).

Other daemon→game replays:
* cmd 17 `"hqqhcqcuuhh"` — `ControlledPlayingActions.cpp.c` RVA `0x3DAB0`, `0x3DD20`.
* cmd 19 `"hqqqhcqicqhcCh;Cq;"` — RVA `0x3B6F0`, `0x3EF50`.
* cmd 21 `"hqqqhcqicuuuhcCh;Cq;"` — RVA `0x3B6F0`, `0x3E900`.

---

## 4. Handshake / ping sequence and log evidence

Startup (chronological example from `duelbot-daemon(20261128-111331,24212)20261128-11.log`):

```
2026/11/28-11:13:44.917,Daemon.cpp,370,(debug),[duelbot-daemon], init duelbot-daemon port, port:22400
2026/11/28-11:13:44.917,Daemon.cpp,385,(debug),[duelbot-daemon], network initialize ok.
2026/11/28-11:13:44.917,Daemon.cpp,1054,(debug),[duelbot-daemon], start
2026/11/28-11:13:44.917,Daemon.cpp,1058,(debug),[duelbot-daemon], open duelbot-daemon port, port:22400
2026/11/28-11:15:27.024,Port.cpp,648,(debug),[session], created, port-id:1, session-id:100000001, session:00000000026B0000
2026/11/28-11:15:27.024,DuelBotGameSessionHandler.cpp,27,(debug),[duelbot-game], session opened, session:0x100000001, ip:127.0.0.1, port:51120
2026/11/28-11:15:27.024,Session.cpp,471,(debug),[session], accepted from, port id: 1, session id:100000001, this:00000000026B0000, ip:127.0.0.1, port:51120, socket:0000000000000574
2026/11/28-11:15:27.025,DuelBotGameSessionHandler.cpp,533,(debug),[duelbot-game], hello success, session:0x100000001, cluster-id:7801
2026/11/28-11:15:27.534,DuelBotGameSessionHandler.cpp,564,(debug),[duelbot-game], ping received, cluster-id:7801, count:1
2026/11/28-11:15:37.515,DuelBotGameSessionHandler.cpp,564,(debug),[duelbot-game], ping received, cluster-id:7801, count:2
... one ping about every 10 s, count monotonically increasing ...
```

Ping-timeout close (from `…20260821-20.log`):
```
2026/08/21-20:18:46.729,DuelBotGameSessionHandler.cpp,564,(debug),[duelbot-game], ping received, cluster-id:7801, count:881
2026/08/21-20:19:18.694,DuelBotGameSessionHandler.cpp,431,(error),[duelbot-game], disconnect by ping, session-id:0x100000001, cluster-id:7801, last-received:8952375, current:8984468, diff:32093
2026/08/21-20:19:18.694,DuelBotGameSessionHandler.cpp,41,(debug),[duelbot-game], session closed, session:0x100000001, ip:127.0.0.1, port:50281
2026/08/21-20:19:18.694,DuelBotThread.cpp,162,(debug),[duelbot-thread], unload duelbot brain, tid:0..15, cluster-id:7801, total-unloaded:0
```
`diff` is in ms relative to daemon start tick; threshold `30000` ms. The client pings
every ~10 s; ~3 missed pings trigger disconnect. All 84 observed sessions used
cluster-id 7801 / IP 127.0.0.1 and used hello/ping only — no brain commands appear in
the sampled logs (UNVERIFIED live formats for commands 7–28 beyond static analysis).

Cluster whitelist is loaded once by `sub_026E0` (RVA `0x26E0`) via `XmlReader_sv64.dll`
(`GetInterfaceVersion` must equal `"13"`), reading `<cluster ip=… cluster-id=…/>` entries
and dumping them with line 253 `(debug) [daemon-list] dump, cluster-id:%d, ip:%s`.
The hard-coded fallback writer (`sub_02C00`, RVA `0x2C00`) emits ids 1 and 10001 at
`70.1.2.117` — that is only a generator, not the live config.

---

## 5. Session lifecycle / identifiers

* Port ids: game `1`, debug `2` (`DuelBotDaemon.cpp.c:257` passes `1` to
  `FUN_7ff6b4b68f70`; debug only when config byte `+0x58` is set, passes `2`).
* Session id = `(port_id << 32) | slot_index` (`Port.cpp.c:712`:
  `*param_2 = CONCAT44(*param_1, iVar4)`). Observed `0x100000001` = port 1, slot 1.
  Brain ids use the same idea with 16 threads: `(thread_index << 0x30) | brain_slot`
  (`sub_2BA50`, RVA `0x2BA50`: `shl rdi,0x30; or rdi,rax`).
* `Session::accepted from` log: `source\Session.cpp:471` (decimal 471), level debug,
  tag `[session]`, format
  `L"[session], accepted from, port id: %u, session id:%I64x, this:%p, ip:%s, port:%d, socket:%p"`.
* Close: `DuelBotGameSessionHandler.cpp:0x29` (41) `session closed…`; the handler also
  clears the channel pointer (`session+0xc0`) and releases the channel map entry
  (`sub_33080`, RVA `0x3080`) when flag at `session+0xd0` is 0.
* `Session::HandlePacket` updates `session.lastRecv` (`+0x80`) after every successful
  packet; ping handler separately updates `channel.lastRecv` (`+0x30`).
* Receive buffer bound 4000 bytes; oversize logs `Session.cpp:0x2fd` `invalid received size`.
* Fragment state lives on the session at `+0xF0` (`FragmentPacketConcatenater`,
  installed by `FUN_7ff6b4b686e0`, RVA `0x386E0`); it is reset on session teardown by
  `FUN_7ff6b4b37930` (RVA `0x7930`).

---

## 6. Brain create/remove and daemon→game action commands (§2 expanded)

Game→daemon (all require hello first; clusterId must equal the channel's clusterId):

1. **Create** cmd 7 `hqhi`: `zoneId:u64`, `clusterId:u16`, `i32` (stored at `DuelBotBrain+0x2C`,
   semantic UNVERIFIED — likely AI level / duel mode). Handler posts
   `CreateDuelBotBrainTask` (`vtable 0xBD1498`, RVA `0x275D0`). Reply 9 `hEqh`.
   On success the task sends cmd 8 `hqhq` to the game (RVA `0x2EB30`).
2. **Remove brain** cmd 10 `hqqh`: `brainId:u64, zoneId:u64, clusterId:u16`;
   `RemoveDuelBotBrainTask` (`vtable 0xBD14C0`) looks up by brainId and zoneId and
   calls `sub_5BC90`. No reply.
3. **Sync / diff-sync** cmds 11/12: fragmented snapshots; tasks `sub_554C0` /
   `sub_55D50` initialise a brain from the concatenated payload (property blocks `C…;`,
   `P` properties). Ack cmd 6 if `use-ping-notify-for-delayed-ack=yes`.
4. **Skill list** cmd 12? no — skill-list handler is RVA `0x42A0` (not in the table above?
   it is the *fragmented* companion handler reached through cmd 11/12 family; its format is
   `hiqqhCqCccCic;;;`, it posts `SkillListDuelBotBrainTask` `sub_55750` and logs from
   line 0x328 onward). **UNVERIFIED**: the exact command index that routes to RVA
   `0x42A0` is not reachable from the `.rdata` table dump (slot 12 is diff-sync); it may
   be dead code or reached through a different table.
5. **Combat/creature/skill-fail/cancel/debug-protocol** cmds 13,14,20,25,26,28 post the
   corresponding tasks and update brain state; they never send a reply other than the
   optional cmd-6 delayed ack.

Daemon→game (observable actions):
* cmd 24 `hqqqhcqc` — the AI action notify. Called from `ControlledPlayingActions` and
  from `DuelBotNpcSummoned` (`('\x01','\x02')`). This is the primary externally visible
  "AIAgentDLL decided to do something" packet.
* cmd 8 `hqhq` — brain-created ping/notify.
* cmd 17/19/21 — replay/ack of move-debug, use-skill-debug and use-skill-to-ground-debug.
* cmd 2/3/5/6/9 — handshake, ping, ack, create-result.

**AIAgentDLL:** `DuelBotDaemon.cpp.c:165–222` loads `AIAgentDLL.dll`, checks
`GetVersion()` and calls `SetDataPath`, `SetLogPath`, `LoadSharedData`.
Production log:
`DuelBotDaemon.cpp,304,(notice),[duelbot-daemon], load aiagent dll (AIAgentDLL.dll version 0.3.9.16)`
then `:305` `wait for loading shared data at aiagent dll...`, `:343` `load completed.`
No AIAgent export is called directly from the wire handlers; its effects are only visible
through cmd 24/17/19/21 action packets. UNVERIFIED: exact AIAgent→action mapping.

---

## 7. Debug / management port 32400 (`open-debug-port=yes`)

* Opened only when config `+0x58` is true (all sampled logs show `open-debug-port : no`,
  so this port is **not exercised in the production sample**).
* Handler table: name pointers at RVA `0xC2770`, function pointers at RVA `0xC2980`,
  indices 1..6. Dispatcher RVA `0x1160` (`DuelBotDebugSessionHandler.cpp.c`) does
  **not** use a numeric command: it decomposes the whole packet with format `"s"`
  (u16 wchar count + UTF-16 command name) into a 2128-wchar buffer and compares
  case-insensitively against the name table, requiring `1 < size < 4000`.

| name (string table idx) | handler RVA | packet format | effect / reply |
|---|---|---|---|
| `"version"` (0) | `0x2C9C0` (stub: `mov al,1; ret`) | `"s"` only | returns true, **no reply** |
| `"version-ok"` (1) | **NULL** | — | logs `unknown packet command, cmd:%s` (line 0x41/65); no reply |
| `"duelbot-set-skill-test-mode"` (2) | `0x12A0` | `"sss"` = 3 UTF-16 strings: brainId, zoneId, creatureId, then yes/no string | sets skill-test-mode on brain (`vtable+0x90`); log line 0x86 |
| `"duelbot-add-test-skill"` (3) | `0x1540` | `"sss"` | adds test skill |
| `"duelbot-remove-test-skill"` (4) | `0x1810` | `"sss"` | removes test skill |
| `"duelbot-clear-test-skill"` (5) | `0x1AE0` | `"sss"` | clears test skills; log line `0x129` (297) `clearTestSkills` |

Debug session lifecycle logs (same structure as game port, tag `[duelbot-debug]`):
`DuelBotDebugSessionHandler.cpp:0x15` (21) session opened, `:0x1b` (27) crash-on-connect,
`:0x22` (34) session closed; `:0x2d` (45) `[debug-command] invalid command`.

Difference from ranking management port (numeric cmds 1..9 at RVA `0x9F190`): duelbot's
debug port is **name-keyed**, has no hello/handshake, and sends no responses.

---

## 8. Complete wire-path log catalogue (exact file / line / level / tag / format)

Level: `0` → `(error)`, `1` → `(debug)`, from `FUN_7ff6b4b65bd0` first argument.
Line numbers are decimal as printed (hex constants in pseudo-C converted).

### 8.1 Lifecycle / framing (observed in sample)
| file | line | lvl | tag | format string |
|---|---|---|---|---|
| `DuelBotGameSessionHandler.cpp` | 27 | debug | `[duelbot-game]` | `[duelbot-game], session opened, session:0x%I64x, ip:%s, port:%d` |
| `DuelBotGameSessionHandler.cpp` | 33 | error | `[duelbot-game]` | `== CRASH == [duelbot-game], cannot enter here; OnConnect, session:0x%I64x` |
| `DuelBotGameSessionHandler.cpp` | 41 | debug | `[duelbot-game]` | `[duelbot-game], session closed, session:0x%I64x, ip:%s, port:%d` |
| `DuelBotGameSessionHandler.cpp` | 60 | error | `[duelbot-game]` | `[duelbot-game], invalid packet size, session:0x%I64x, size:%d` |
| `DuelBotGameSessionHandler.cpp` | 67 | error | `[duelbot-game]` | `[duelbot-game], invalid command, session:0x%I64x, command:%d` |
| `DuelBotGameSessionHandler.cpp` | 76 | error | `[duelbot-game]` | `[duelbot-game], packet process failed, session:0x%I64x, command:%d` |
| `DuelBotGameSessionHandler.cpp` | 94 | error | `[duelbot-game]` | `[duelbot-game], invalid packet; not authorized, session:0x%I64x, command:%d` |
| `DuelBotGameSessionHandler.cpp` | 387 | error | `[duelbot-game]` | `[duelbot-game], channel get failed, cluster-id:%d` |
| `DuelBotGameSessionHandler.cpp` | 431 | error | `[duelbot-game]` | `[duelbot-game], disconnect by ping, session-id:0x%I64x, cluster-id:%d, last-received:%I64d, current:%I64d, diff:%I64d` |
| `source\Session.cpp` | 763 | debug | `[session]` | `[session], handle packet failed, id:%I64x, this:%p` |
| `source\Session.cpp` | 804 | error | `[session]` | `[session], next send error, id:%I64x, this:%p, error:%d` |
| `source\Session.cpp` | 776 | debug | `[session]` | `[session], next recv error, id:%I64x, this:%p, error:%d` |
| `source\Session.cpp` | 723 | debug | `[session]` | `[session], recv error; Connection::AsyncRecv failed, id:%I64x, this:%p, error:%d` |
| `source\Session.cpp` | 1250 | error | `[session]` | `[session], cannot send packet; async send failed, id:%I64x, this:%p, state:%d, socket:%I32x, error:%d` |
| `source\Session.cpp` | 1222 | error | `[session]` | `[session], cannot send packet; not connected, id:%I64x, this:%p, state:%d, socket:%I32x` |
| `source\Port.cpp` | 648 | debug | `[session]` | `[session], created, port-id:%u, session-id:%I64x, session:%p` |
| `source\Port.cpp` | 476 | debug | `[session]` | `[session], removed, port-id:%u, session-id:%I64x, session:%p` |
| `source\Port.cpp` | 471(logged) | debug | `[session]` | `[session], accepted from, port id: %u, session id:%I64x, this:%p, ip:%s, port:%d, socket:%p` (source file in log is `Session.cpp`) |
| `DuelBotGameSessionHandler.cpp` | 253 | debug | `[daemon-list]` | `[daemon-list], dump, cluster-id:%d, ip:%s` |
| `DuelBotDaemon.cpp` | 370/385 | debug | `[duelbot-daemon]` | `init duelbot-daemon port, port:%d` / `network initialize ok.` |
| `DuelBotDaemon.cpp` | 1054/1058 | debug | `[duelbot-daemon]` | `start` / `open duelbot-daemon port, port:%d` |
| `..\Packet\FragmentPacket.cpp` | 172/176/184/188/196/204/210 | error | (none) | `FragmentPacketConcatenater::Add() failed, END_DATA / Size != total / Size = 0 / MORE_DATA / total < 0 / add failed / FIRST` |

### 8.2 Hello / ping (both observed)
| file | line | lvl | format string |
|---|---|---|---|
| `DuelBotGameSessionHandler.cpp` | 491 | error | `[duelbot-game], hello failed; decompose failed, session:0x%I64x` |
| `DuelBotGameSessionHandler.cpp` | 500 | error | `[duelbot-game], hello failed; invalid version, session:0x%I64x, received-version:%d, current-version:%d, recv-propertyVersion:%I64d, cur-propertyVersion:%I64d` |
| `DuelBotGameSessionHandler.cpp` | 514 | error | `[duelbot-game], hello failed; cannot create channel, session:0x%I64x` |
| `DuelBotGameSessionHandler.cpp` | 517 | error | `[duelbot-game], hello failed; cannot create channel, session:0x%I64x` (allocation failure path) |
| `DuelBotGameSessionHandler.cpp` | 527 | error | `[duelbot-game], hello failed; cannot create channel, session:0x%I64x` (insert failure) |
| `DuelBotGameSessionHandler.cpp` | 533 | debug | `[duelbot-game], hello success, session:0x%I64x, cluster-id:%d` |
| `DuelBotGameSessionHandler.cpp` | 508 | error | `[duelbot-game], hello failed; not allowed ip, session:0x%I64x, ip:%s` |
| `DuelBotGameSessionHandler.cpp` | 547 | error | `[duelbot-game], ping failed; decompose failed` |
| `DuelBotGameSessionHandler.cpp` | 559 | error | `[duelbot-game], ping received; from invalid channel, cluster-id:%d, count:%I64d, real-channel-cluster-id:%d` |
| `DuelBotGameSessionHandler.cpp` | 564 | debug | `[duelbot-game], ping received, cluster-id:%d, count:%I64d` |
| `DuelBotGameSessionHandler.cpp` | 571 | debug | `[duelbot-game], ping received; cannot find channel, cluster-id:%d, count:%I64d` |

### 8.3 Brain / notify handlers (static; not present in sample logs)
For every handler below, logs are `error` unless marked `debug`; common formats:
`[duelbot-game], <Handler>; decompose failed`,
`…; cannot find channel, cluster-id:%d, braindId:0x%I64x, zoneId:0x%I64x`,
`…; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x`,
`…; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x` (note typo `%i64x`
in several allocate-task strings), `…; initialize task…`, `…; post task…`.

| handler | exact log lines (decimal, from hex constants) | extra format string |
|---|---|---|
| CreateDuelBotBrainReq (`0x38E0`) | 586 decompose `0x24a`, 593 no-channel `0x251`, 599 invalid-cluster `0x257`, 608 allocate `0x260`, 623 post `0x26f` | `[duelbot-game], HandleDuelBotGameDuelBotCreateDuelBotBrainReq; post task, cluster-id:%d, zoneId:0x%I64x` and `… allocate task, cluster-id:%d, zoneId:0x%I64x` |
| RemoveDuelBotBrainNotify (`0x3BC0`) | 644 `0x284`, 653 `0x28b`, 657 `0x291`, 665 `0x299`, 678 `0x2a6`, 679 `0x2a7`, 684 `0x2ac` | `… braindId:0x%I64x …` / `… brainId:0x%i64x …` (typo) |
| SyncDuelBotBrainNotify (`0x3E50`) | 711 `0x2c7` (CRASH), 723 `0x2d3`, 731 `0x2db`, 738 `0x2e2`, 747 `0x2eb`, 754 `0x2f2`, 764 `0x2fc`, 774 `0x306` | `== CRASH == [duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; concatenate fragment packet fail` |
| SkillListNotify (`0x42A0`) | 808 `0x328` (CRASH), 820 `0x334`, 828 `0x33c`, 835 `0x343`, 844 `0x34c`, 851 `0x353`, 859 `0x35b`, 868 `0x364` | `== CRASH == [duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; concatenate fragment packet fail` |
| DiffSyncDuelBotBrainReq (`0x46E0`) | 903 `0x387` (CRASH), 915 `0x393`, 923 `0x39b`, 930 `0x3a2`, 939 `0x3ab`, 946 `0x3b2`, 954 `0x3ba`, 961 `0x3c1` | `== CRASH == [duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; concatenate fragment packet fail` |
| RemoveCreatureNotify (`0x4AD0`) | 949 `0x3d5`, 972 `0x3dc`, 978 `0x3e2`, 1003 `0x3eb`, 1009 `0x3f1`, 1016 `0x3f8`; also `DuelBotTask.cpp:404` (`0x194`) invalid parameter | `… braindId:0x%I64x …` |
| CombatStartNotify (`0x4E60`) | 1044 `0x414`, 1059 `0x41b`, 1065 `0x421`, 1070 `0x42a`, 1072 `0x430`, 1083 `0x437`; also `DuelBotTask.cpp:461` (`0x1cd`) | `… braindId:0x%I64x …` |
| BroadcastActionNotify (`0x5210`) | 1112 `0x458` (CRASH), 1124 `0x464`, 1132 `0x46c`, 1139 `0x473`, 1148 `0x47c`, 1155 `0x483`, 1163 `0x48b` | `== CRASH == [duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; concatenate fragment packet fail` |
| MoveDebug (`0x5600`) | 1190 error `0x4a6`, 1199 **debug** `0x4af` | `[duelbot-game], HandleDuelBotGameDuelBotMoveDebug; received, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, controlId:%d, creatureId:0x%I64x, isStop:%d, x:%d, y:%d, yaw:%d` |
| UseSkillFail (`0x5790`) | 1223 `0x4c7`, 1234 `0x4ce`, 1236 `0x4d4`, 1253 `0x4dd`, 1258 `0x4ea`, 1259 `0x4eb` | plain error; cmd 6 ack path |
| CancelSkillActionFail (`0x5AB0`) | 1292 `0x50c`, 1299 `0x513`, 1305 `0x519`, 1314 `0x522`, 1327 `0x52f`, 1336 `0x538` | plain error |
| CreatureInfoForMonitoringReq (`0x6AF0`) | 1517 `0x5ed`, 1524 `0x5f4`, 1530 `0x5fa`, 1538 `0x602`, 1551 `0x60f`, 1555 `0x613`, 1557 **debug** `0x615` | `[duelbot-game], HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq; received, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, creatureId:0x%I64x, yesOrNo:%d` |
| DebugProtocolReq (`0x6E00`) | 1574 `0x626`, 1581 `0x62d`, 1587 `0x633`, 1595 `0x63b`, 1608 `0x648`, 1609 `0x649`, 1614 **debug** `0x64e` | `[duelbot-game], HandleDuelBotGameDuelBotDebugProtocolReq; received, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, creatureId:0x%I64x, protocol:%s` |
| UseSkillDebug (`0x5DB0`, in `PacketUtil.cpp.c`) | 1371 `0x55b` error, 1419 `0x58b` **debug** | `[duelbot-game], HandleDuelBotGameDuelBotUseSkillDebug; received, seqId:%I64d, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, controlId:%d, creatureId:0x%I64x, skillId:%d, skillLevel:%d, targetId:0x%I64x, yaw:%d, equipPos:%d` |
| UseSkillToGroundDebug (`0x6430`, in `PacketUtil.cpp.c`) | 1453 `0x5ad` error, 1500 `0x5dc` **debug** | `[duelbot-game], HandleDuelBotGameDuelBotUseSkillToGroundDebug; received, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, controlId:%d, creatureId:0x%I64x, skillId:%d, skillLevel:%d, x:%d, y:%d, z:%d, yaw:%d, equipPos:%d` |

---

## 9. Config knobs affecting the wire (from `DaemonConfig.cpp` lines in logs)

```
internal-port : 22400
debug-port : 32400
open-debug-port : no
internal-use-nagle : no
use-ping-notify-for-delayed-ack : yes      # sends cmd 6 "h" before processing fragmented notifies
check-ping-time : 30000                    # ms
duelbot-skill-test-mode : no
max-brain-count : 100000
brain-think-interval : 100
```

---

## 10. Differences from the ranking-daemon reference (same BloodLib family)

| aspect | DuelBotDaemon | RankingDaemon reference |
|---|---|---|
| game port | 22400 (port-id 1) | 22501 |
| management/debug | 32400, name-keyed `"s"` strings, no replies | 32500, numeric cmds 1..9 with `"hhh"` hello and `"hq"`/`"hqE"` replies |
| hello | `hiqh` ver=7, property u64 `0xF320190F0403`, clusterId; OK `hh` [2][clusterId] | `hhh` ver=6, clusterId; OK cmd 2 with big season snapshot format |
| hello fail codes | 2 decompose/channel, 3 version, 4 IP | 2/3/5/7/9/10/11 |
| ping | `hqh` [4][count][cluster]; echo cmd 5 identical | `hqh` cmd 3, echo cmd 5 — same shape, different id |
| command count | 29 slots, 17 accepted; many fragmented | 9 slots |
| extra field chars | `P` property used heavily; `?` present but UNVERIFIED | same core engine, `P` documented |
| ack | cmd 6 `"h"` sent on receipt of fragmented notifies when config enabled | no equivalent |
| brain ids | `(thread<<0x30)|slot` | n/a |
| action output | cmd 24 `hqqqhcqc` + 8/17/19/21 | ranking replies only |

---

## 11. UNVERIFIED / open items

1. Semantic meaning of the `i32` field of cmd 7 (stored at `brain+0x2C`) and of several
   `c`/`q` fields in cmds 14/20/25/26/28.
2. The `?` character in the sync-brain format — invalid in the field engine; likely a
   sentinel in a never-fully-parsed format string.
3. Whether the RVA `0x42A0` skill-list handler is reachable (no non-NULL dispatch slot for it
   in the dumped table).
4. Exact vararg contents of daemon→game cmd 8 `hqhq` and the tail fields of cmds 17/19/21.
5. Exact effect of a handler returning false on socket lifetime (sample only shows
   ping-timeout closes).
6. Debug-port traffic and AIAgentDLL→action mapping — port closed in every sampled log.
7. Whether the daemon ever emits *fragmented* replies (no large outbound packets observed).

---

## 12. Ten most important findings (summary)

1. Framing is BloodLib-standard `[u16 len][u16 cmd][fields]`, LE, max 4000; dispatcher
   table at RVA `0xC27A0`, 29 slots, handler `0x2330`.
2. Hello req `hiqh` demands version **7** and propertyVersion **`0xF320190F0403`** plus a
   whitelisted cluster/ip; OK reply is cmd 2 `"hh"` carrying clusterId **7801** in prod.
3. Ping is cmd 4 `"hqh"` [count u64][cluster u16], echoed as cmd 5 with identical layout;
   prod pings every ~10 s with monotonically increasing count.
4. Ping timeout uses `check-ping-time=30000` ms against per-channel last-receive tick;
   logged as line 431 `(error)` `disconnect by ping` followed by session close line 41.
5. Session id is `(port_id<<32)|slot` → `0x100000001` (port 1, slot 1); brain ids use
   `(thread<<0x30)|slot`.
6. Brain creation is cmd 7 `hqhi` → reply cmd 9 `hEqh`; removal is cmd 10 `hqqh` with no
   reply; clusterId must match the hello-bound channel or result code 5 is returned.
7. Fragmented brain sync/diff-sync/skill-list use an extra `i32` after the command
   (`>0` first, `-1` middle, `0` last) and trigger cmd 6 `"h"` delayed-ack when
   `use-ping-notify-for-delayed-ack=yes`.
8. The daemon's visible AI output is cmd 24 `"hqqqhcqc"` (action notify) plus replay cmds
   17/19/21 and create-notify cmd 8; all composed via `FUN_7ff6b4b66740`/`Channel::Send`.
9. Debug port 32400 is name-keyed (`"s"` command name) with six entries
   (`version`, `version-ok` (NULL), four `duelbot-*-test-skill` commands) and sends no replies;
   it is closed in all sampled logs.
10. The field mini-language is identical to ranking's BloodLib except for a `P` property
    encoding `[u8][u16][u16][bytes]`; exact format strings and every handler RVA are
    tabulated above, with all unobserved semantics explicitly marked UNVERIFIED.
