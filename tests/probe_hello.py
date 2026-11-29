import socket, struct, sys, time

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 22700
LOG = sys.argv[2] if len(sys.argv) > 2 else r"C:\serverside_re\duelbot\tests\oracle\log"

def packet(cmd, body):
    return struct.pack("<HH", 4 + len(body), cmd) + body

def hello(h0, ver, prop, cluster):
    return packet(1, struct.pack("<HIQH", h0, ver, prop, cluster))

prop = 0xf320190f0403
for cmd in range(1, 21):
    for h0 in range(0, 4):
        s = socket.create_connection(("127.0.0.1", PORT), timeout=2)
        s.settimeout(0.4)
        body = struct.pack("<HIQH", h0, 7, prop, 7801)
        s.sendall(struct.pack("<HH", 4 + len(body), cmd) + body)
        try:
            data = s.recv(4096)
        except Exception:
            data = b""
        print("cmd", cmd, "h0", h0, "reply", data.hex(), flush=True)
        s.close()
        if data:
            break
