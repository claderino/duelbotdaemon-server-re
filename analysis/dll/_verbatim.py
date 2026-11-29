import io, collections
p=r'C:\serverside_re\duelbot\analysis\dll\AIAgent_xrefs.txt'
cur=None; d=collections.OrderedDict()
for l in io.open(p,encoding='utf-8',errors='replace'):
    l=l.rstrip('\n')
    if l.startswith('=== '): cur=l[4:]
    elif cur and l.strip().startswith('str '):
        d.setdefault(cur,[]).append(l.strip()[4:])
for c,ss in d.items():
    u=list(dict.fromkeys(ss))
    j=' | '.join(u)
    if any(k in j for k in ['Combo','Skill','skill','Difficulty','difficulty','Weight','weight','Log','log','Level','Config','config','AIAgent','AILogger','devel','battle','qlearn','Group','group','csv','XML','xml','NORMAL','QLEARN','USERLOG','DIFFICULTY']):
        print(c)
        for s in u: print('  |'+s+'|')
