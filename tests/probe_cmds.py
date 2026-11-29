import socket, struct, sys, time

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 22700
prop = 0xf320190f0403

def conn_hello():
    s = socket.create_connection(("127.0.0.1", PORT), timeout=2)
    s.settimeout(0.4)
    body = struct.pack("<IQH", 7, prop, 7801)
    s.sendall(struct.pack("<HH", 4 + len(body), 1) + body)
    try:
        s.recv(4096)
    except Exception:
        pass
    return s

for cmd in range(2, 41):
    s = conn_hello()
    s.sendall(struct.pack("<HH", 4, cmd))
    try:
        data = s.recv(4096)
    except Exception:
        data = b""
    print("cmd", cmd, "reply", data.hex(), flush=True)
    s.close()
    time.sleep(0.05)
