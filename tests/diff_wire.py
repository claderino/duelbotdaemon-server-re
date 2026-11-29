"""Differential probe: original (22700) vs reconstruction (22701)."""
import socket, struct, sys

ORIG = 22700
OURS = 22701
PROP = 0xf320190f0403

def exchange(port, packets):
    s = socket.create_connection(("127.0.0.1", port), timeout=3)
    s.settimeout(0.8)
    out = []
    for p in packets:
        s.sendall(p)
        try:
            out.append(s.recv(65536))
        except Exception:
            out.append(b"")
    s.close()
    return out

def pkt(cmd, body):
    return struct.pack("<HH", 4 + len(body), cmd) + body

hello = pkt(1, struct.pack("<IQH", 7, PROP, 7801))

cases = [
    ("hello-ok", [hello]),
    ("hello-badver", [pkt(1, struct.pack("<IQH", 8, PROP, 7801))]),
    ("hello-badprop", [pkt(1, struct.pack("<IQH", 7, PROP + 1, 7801))]),
    ("hello-badcluster", [pkt(1, struct.pack("<IQH", 7, PROP, 9999))]),
    ("hello-short", [pkt(1, b"")]),
    ("unauth-cmd2", [pkt(2, b"")]),
    ("unauth-cmd3", [pkt(3, b"")]),
    ("ping-ok", [hello, pkt(4, struct.pack("<QH", 1, 7801))]),
    ("ping-badcluster", [hello, pkt(4, struct.pack("<QH", 2, 9999))]),
    ("create-brain", [hello, pkt(7, struct.pack("<QHi", 0x1122334455667788, 7801, 1))]),
    ("cmd10-empty", [hello, pkt(10, b"")]),
    ("cmd11-empty", [hello, pkt(11, b"")]),
    ("cmd20-empty", [hello, pkt(20, b"")]),
    ("badcmd", [hello, pkt(99, b"")]),
]

bad = 0
for name, packets in cases:
    a = exchange(ORIG, packets)
    b = exchange(OURS, packets)
    ok = a == b
    bad += not ok
    print("%-18s orig=%-40s ours=%-40s %s" % (
        name, ",".join(x.hex() for x in a), ",".join(x.hex() for x in b), "OK" if ok else "DIFF"))
print("failures:", bad)
sys.exit(1 if bad else 0)
