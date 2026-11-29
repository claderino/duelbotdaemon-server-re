"""Start both daemons under their own consoles, run the differential probe, collect results."""
import glob, os, socket, struct, subprocess, sys, time

BASE = r'C:\serverside_re\duelbot\tests'
PROP = 0xf320190f0403
CASES = [
    ("hello-ok", [1]),
    ("hello-badver", [1]),
    ("hello-badprop", [1]),
    ("hello-badcluster", [1]),
    ("hello-short", [1]),
    ("unauth-cmd2", [2]),
    ("unauth-cmd3", [3]),
    ("ping-ok", [4, 1]),
    ("ping-badcluster", [4, 1]),
    ("create-brain", [7, 1]),
    ("cmd10-empty", [10, 1]),
    ("cmd11-empty", [11, 1]),
    ("cmd20-empty", [20, 1]),
    ("badcmd", [99, 1]),
]

def pkt(cmd, body):
    return struct.pack("<HH", 4 + len(body), cmd) + body

def packets_for(kind, port):
    hello = pkt(1, struct.pack("<IQH", 7, PROP, 7801))
    if kind == 1:  # hello variants distinguished by index below
        return [hello]
    if kind == 4:
        return [hello, pkt(4, struct.pack("<QH", 1, 7801))]
    if kind == 7:
        return [hello, pkt(7, struct.pack("<QHi", 0x1122334455667788, 7801, 1))]
    if kind in (10, 11, 20, 99, 2, 3):
        return ([hello] if kind in (10, 11, 20, 99) else []) + [pkt(kind, b"")]
    return [hello]

def exchange(port, ps):
    s = socket.create_connection(("127.0.0.1", port), timeout=3)
    s.settimeout(0.8)
    out = []
    for p in ps:
        s.sendall(p)
        try: out.append(s.recv(65536))
        except Exception: out.append(b"")
    s.close()
    return out

def wait_port(port, secs=40):
    end = time.time() + secs
    while time.time() < end:
        try:
            s = socket.create_connection(("127.0.0.1", port), timeout=0.3)
            s.close()
            return True
        except OSError:
            time.sleep(0.4)
    return False

def kill_test():
    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq DuelBotDaemon.exe", "/FO", "CSV", "/NH"],
                         capture_output=True, text=True).stdout
    me = os.getpid()
    for line in out.splitlines():
        if 'DuelBotDaemon.exe' not in line: continue
        try:
            pid = int(line.split('","')[1].strip('"'))
            p = subprocess.run(["wmic", "process", "where", "ProcessId=%d" % pid,
                                "get", "ExecutablePath", "/value"], capture_output=True, text=True).stdout
            if 'serverside_re\\duelbot\\tests' in p:
                subprocess.run(["taskkill", "/F", "/PID", str(pid)], capture_output=True)
        except Exception as ex:
            print('kill failed', ex)

def start(which):
    exe = os.path.join(BASE, which, 'bin', 'DuelBotDaemon.exe')
    conf = os.path.join(BASE, which, 'config')
    logdir = os.path.join(BASE, which, 'log')
    for f in glob.glob(os.path.join(logdir, '*')):
        if os.path.isfile(f): os.remove(f)
    return subprocess.Popen([exe, '--text', '--conf=' + conf], creationflags=0x10, cwd=os.path.join(BASE, which))

if __name__ == '__main__':
    kill_test()
    a = start('oracle'); b = start('ours')
    print('pids', a.pid, b.pid, flush=True)
    ok1 = wait_port(22700); ok2 = wait_port(22701)
    print('ports', ok1, ok2, 'alive', a.poll(), b.poll(), flush=True)
    bad = 0
    for name, kind in CASES:
        ps = packets_for(kind, 0)
        if name == 'hello-badver': ps = [pkt(1, struct.pack("<IQH", 8, PROP, 7801))]
        if name == 'hello-badprop': ps = [pkt(1, struct.pack("<IQH", 7, PROP + 1, 7801))]
        if name == 'hello-badcluster': ps = [pkt(1, struct.pack("<IQH", 7, PROP, 9999))]
        if name == 'hello-short': ps = [pkt(1, b"")]
        if name == 'ping-badcluster': ps = [packets_for(4,0)[0], pkt(4, struct.pack("<QH", 2, 9999))]
        ra = exchange(22700, ps); rb = exchange(22701, ps)
        good = ra == rb
        bad += not good
        print('%-18s %s  orig=%s ours=%s' % (name, 'OK' if good else 'DIFF',
              ','.join(x.hex() for x in ra), ','.join(x.hex() for x in rb)), flush=True)
    print('failures', bad)
    time.sleep(1)
    a.terminate(); b.terminate()
    try: a.wait(5)
    except Exception: a.kill()
    try: b.wait(5)
    except Exception: b.kill()
    sys.exit(1 if bad else 0)
