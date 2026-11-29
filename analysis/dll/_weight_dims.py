import os, io, glob, re, collections
root = r'D:\service\DuelbotDaemon\AIAgent\weight'
for p in sorted(glob.glob(os.path.join(root,'*.csv')))[:6]:
    with io.open(p,'r',encoding='utf-8',errors='replace') as f: lines=f.read().splitlines()
    hdr=lines[0]; blocks=[]; cur=None
    for l in lines[1:]:
        s=l.strip()
        if s.upper().startswith('BEGIN'): cur=[]; blocks.append(cur)
        elif s.upper().startswith('END'): cur=None
        elif cur is not None and s:
            cur.append(len([x for x in s.split(',') if x.strip()]))
    print(os.path.basename(p), hdr, 'blocks:', [(len(b), sorted(set(b))) for b in blocks])
# distribution of headers
c=collections.Counter()
for p in glob.glob(os.path.join(root,'*.csv')):
    with io.open(p,'r',encoding='utf-8',errors='replace') as f: c[f.readline().strip()]+=1
print('headers:',c)
