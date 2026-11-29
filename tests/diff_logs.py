"""Normalize and diff the startup log of the original vs the reconstruction."""
import glob, os, re, sys, difflib

def newest(pattern):
    return sorted(glob.glob(pattern), key=os.path.getmtime)[-1]

def norm(path, other_port, own_port):
    out = []
    for line in open(path, encoding='utf8', errors='replace'):
        line = line.rstrip('\r\n\x00')
        if not line:
            continue
        line = re.sub(r'^\d{4}/\d\d/\d\d-\d\d:\d\d:\d\d\.\d+,', '', line)
        line = line.replace(str(own_port), '<PORT>').replace(str(other_port), '<PORT>')
        line = line.replace('tests\\oracle', '<RUN>').replace('tests\\ours', '<RUN>')
        line = re.sub(r'loading time: \d+', 'loading time: <T>', line)
        line = re.sub(r'0x[0-9A-Fa-f]{6,}', '<ADDR>', line)
        line = line.replace(',23000)', ',<PID>)').replace(',8160)', ',<PID>)')
        line = re.sub(r',\d{5}\)', ',<PID>)', line)
        out.append(line)
    return out

a = norm(newest(sys.argv[1]), 22701, 22700)
b = norm(newest(sys.argv[2]), 22700, 22701)
diff = list(difflib.unified_diff(a, b, 'original', 'reconstruction', lineterm='', n=1))
print('\n'.join(diff) if diff else 'IDENTICAL (%d lines)' % len(a))
sys.exit(1 if diff else 0)
