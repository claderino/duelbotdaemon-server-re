import re, collections, sys
txt = open(r'C:\serverside_re\duelbot\analysis\dll\AIAgent_xrefs.txt', encoding='utf-8', errors='replace').read().splitlines()
cur = None
d = collections.defaultdict(list)
for l in txt:
    if l.startswith('=== '):
        cur = l[4:]
    elif cur and l.strip().startswith('str '):
        d[cur].append(l.strip()[4:].strip())
keys = ['csv','CSV','#','BEGIN','END','group','xml','XML','SkillAlias','SkillGroup',
        'Difficulty','Weight','Combo','ID[%d]','Inc','.dat','tag','Tag','Loader','LOADER',
        'Skill','skill','data','Data']
for c, ss in d.items():
    joined = ' | '.join(ss)
    if any(k in joined for k in keys):
        print(c)
        for s in dict.fromkeys(ss):
            print('    ', s)
