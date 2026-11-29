import socket, struct, sys, time

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 22700
prop = 0xf320190f0403

def send(body, expect=True):
    s = socket.create_connection(("127.0.0.1", PORT), timeout=2)
    s.settimeout(1.0)
    pkt = struct.pack("<HH", 4 + len(body), 1) + body
    s.sendall(pkt)
    try:
        data = s.recv(4096)
    except Exception as ex:
        data = b""
    print("body", body.hex(), "len", len(pkt), "reply", data.hex(), flush=True)
    s.close()
    return data

# correct: i version, q propertyVersion, h cluster-id
send(struct.pack("<IQH", 7, prop, 7801))
# wrong version
send(struct.pack("<IQH", 8, prop, 7801))
# wrong property
send(struct.pack("<IQH", 7, prop + 1, 7801))
# disallowed ip cluster
send(struct.pack("<IQH", 7, prop, 9999))
