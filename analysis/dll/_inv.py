import io, re
p = r'C:\serverside_re\duelbot\analysis\dll\AIAgent_strings.txt'
rows=[]
for l in io.open(p,encoding='utf-8',errors='replace'):
    m=re.match(r'0x([0-9A-F]+)\s+\.rdata\s+([AW])\s+(.*)',l.rstrip('\n'))
    if m: rows.append((int(m.group(1),16),m.group(2),m.group(3)))
for rva,t,s in rows:
    if 0x92800 <= rva <= 0x9B900:
        print('0x%06X %s | %s' % (rva,t,s))
