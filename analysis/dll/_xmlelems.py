import os, io, re
root = r'D:\service\DuelbotDaemon\AIAgent\skillalias'
fn = [f for f in sorted(os.listdir(root)) if f.endswith('.xml')]
for f in fn[:2]+fn[-1:]:
    p=os.path.join(root,f)
    txt=io.open(p,'r',encoding='utf-8',errors='replace').read()
    print('\n=====',f)
    # top-level structure: lines with tags, skipping comments
    depth=0
    for i,l in enumerate(txt.splitlines()):
        s=l.strip()
        if s.startswith('<!--') or s.startswith('-->'): continue
        if s.startswith('<'):
            print('%4d %s' % (i+1, s[:200]))
