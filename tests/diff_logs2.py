"""Compare runtime log records from the two daemons after the identical probe sequence."""
import glob, os, re, sys, difflib, collections

def load(pattern):
    p = sorted(glob.glob(pattern), key=os.path.getmtime)[-1]
    lines = open(p, encoding='utf8', errors='replace').read().splitlines()
    # keep records from the final startup 'start, daemon:' record onward
    idx = max(i for i,l in enumerate(lines) if 'Daemon.cpp,530' in l)
    return [l.rstrip('\x00') for l in lines[idx+1:] if l.strip()]

def norm(lines):
    out = []
    sids = {}
    for l in lines:
        l = re.sub(r'^\d{4}/\d\d/\d\d-\d\d:\d\d:\d\d\.\d+,', '', l)
        m = re.search(r'session(?:-id)?:?(?:0x)?([0-9a-fA-F]{8,16})', l)
        if m:
            k = m.group(1)
            if k not in sids: sids[k] = '<SID%d>' % len(sids)
            l = l.replace(k, sids[k])
        l = re.sub(r'0x[0-9A-Fa-f]+', '<HEX>', l)
        l = re.sub(r'\b[0-9A-Fa-f]{12,16}\b', '<PTR>', l)
        l = re.sub(r', port:\d+', ', port:<CPORT>', l)
        l = re.sub(r'port:\d+', 'port:<CPORT>', l)
        l = re.sub(r'id: \d+', 'id: <WID>', l)
        l = re.sub(r'socket:<HEX>', 'socket:<PTR>', l)
        out.append(l)
    return out

a = norm(load(sys.argv[1]))
b = norm(load(sys.argv[2]))
print('record counts:', len(a), len(b))
ca, cb = collections.Counter(a), collections.Counter(b)
only_a = list((ca - cb).elements())
only_b = list((cb - ca).elements())
print('only in original:', len(only_a))
for l in only_a[:20]: print('  -', l)
print('only in reconstruction:', len(only_b))
for l in only_b[:20]: print('  +', l)
if ca == cb:
    print('MULTISET IDENTICAL')
    d = list(difflib.unified_diff(a, b, lineterm='', n=0))
    print('ordered diff lines:', len(d))
    if d: print('\n'.join(d[:40]))
sys.exit(0 if ca == cb else 1)
