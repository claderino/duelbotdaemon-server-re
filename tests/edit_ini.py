p = r'C:\serverside_re\duelbot\tests\ours\AIAgent\Configuration.ini'
lines = open(p, 'rb').read().split(b'\r\n')
out = []
for line in lines:
    if line.startswith(b'LOG_MODE_FLAG'):
        line = line.split(b'=')[0] + b'= "DEVEL"'
    elif line.startswith(b'DEVEL_LOG_LEVEL'):
        line = line.split(b'=')[0] + b'= "DEBUG"'
    elif line.startswith(b'DEVEL_LOG_PRINT_CONSOLE'):
        line = line.split(b'=')[0] + b'= false'
    elif line.startswith(b'SKILL_TRACE_LOG'):
        line = line.split(b'=')[0] + b'= true'
    out.append(line)
open(p, 'wb').write(b'\r\n'.join(out))
print('patched')
