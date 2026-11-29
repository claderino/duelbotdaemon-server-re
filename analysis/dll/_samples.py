import os, io
root = r'D:\service\DuelbotDaemon\AIAgent'
fams = ['comboskill','difficulty','skillalias','skillfilter','skillgroup','weight']
for fam in fams:
    d = os.path.join(root, fam)
    files = sorted(os.listdir(d))
    print('\n##########', fam, len(files), 'files')
    # pick 2 representative: common + first class
    picks = [f for f in files if 'common' in f][:1] + [f for f in files if 'common' not in f][:1]
    if fam == 'weight':
        picks = ['weight_assassin_assassin.csv','weight_blademaster_warlock.csv']
    if fam == 'skillalias':
        picks = ['critical_skill_alias.csv','skillalias_assassin.xml','skillalias_warlock.xml']
    for fn in picks:
        p = os.path.join(d, fn)
        print('\n===== ', fn, os.path.getsize(p), 'bytes')
        with io.open(p, 'r', encoding='utf-8-sig', errors='replace') as fh:
            lines = fh.read().splitlines()
        print('  total lines', len(lines))
        for i, line in enumerate(lines[:22]):
            print('  %3d | %s' % (i+1, line[:240]))
        if len(lines) > 22:
            print('  ...')
            for i in range(max(22, len(lines)-4), len(lines)):
                print('  %3d | %s' % (i+1, lines[i][:240]))
