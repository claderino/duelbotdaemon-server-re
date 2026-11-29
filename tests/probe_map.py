import socket, struct, sys, time, glob, os

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 22700
LOGPAT = sys.argv[2] if len(sys.argv) > 2 else r"C:\serverside_re\duelbot\tests\oracle\log\duelbot-daemon*.log"
logfile = sorted(glob.glob(LOGPAT), key=os.path.getmtime)[-1]
prop = 0xf320190f0403

def tail():
    with open(logfile, 'rb') as f:
        f.seek(0, 2)
        return f.tell()

def newlines(pos):
    with open(logfile, 'rb') as f:
        f.seek(pos)
        return f.read().decode('utf8', 'replace')

def conn_hello():
    s = socket.create_connection(("127.0.0.1", PORT), timeout=2)
    s.settimeout(0.3)
    body = struct.pack("<IQH", 7, prop, 7801)
    s.sendall(struct.pack("<HH", 4 + len(body), 1) + body)
    try: s.recv(4096)
    except Exception: pass
    return s

for cmd in range(1, 30):
    s = conn_hello()
    pos = tail()
    s.sendall(struct.pack("<HH", 4, cmd))
    try: data = s.recv(4096)
    except Exception: data = b""
    time.sleep(0.12)
    lines = [l.split(',',4)[-1].strip() for l in newlines(pos).splitlines() if 'hello success' not in l]
    print("cmd", cmd, "reply", data.hex(), "log", lines, flush=True)
    s.close()
