"""Double-click (no-arg, CREATE_NEW_CONSOLE) comparison of original vs reconstruction.

Launches both from their private test bin dirs with no arguments, waits ~2 minutes,
captures the console windows and dumps window/child-control structure, then stops them.
"""
import ctypes, ctypes.wintypes as wt, glob, os, subprocess, sys, time

BASE = r'C:\serverside_re\duelbot\tests'
u = ctypes.windll.user32

class RECT(ctypes.Structure):
    _fields_ = [('left', wt.LONG), ('top', wt.LONG), ('right', wt.LONG), ('bottom', wt.LONG)]

def windows(pid):
    out = []
    @ctypes.WINFUNCTYPE(wt.BOOL, wt.HWND, wt.LPARAM)
    def cb(hwnd, _):
        p = wt.DWORD()
        u.GetWindowThreadProcessId(hwnd, ctypes.byref(p))
        if p.value == pid and u.IsWindowVisible(hwnd):
            n = u.GetWindowTextLengthW(hwnd)
            buf = ctypes.create_unicode_buffer(n + 1)
            u.GetWindowTextW(hwnd, buf, n + 1)
            cls = ctypes.create_unicode_buffer(256)
            u.GetClassNameW(hwnd, cls, 256)
            r = RECT(); u.GetWindowRect(hwnd, ctypes.byref(r))
            out.append((hwnd, buf.value, cls.value, (r.left, r.top, r.right - r.left, r.bottom - r.top)))
        return True
    u.EnumWindows(cb, 0)
    return out

def describe(pid):
    lines = []
    for hwnd, title, cls, rect in windows(pid):
        lines.append('WINDOW hwnd=%s title=%r class=%r rect=%s' % (hwnd, title, cls, rect))
        @ctypes.WINFUNCTYPE(wt.BOOL, wt.HWND, wt.LPARAM)
        def cb(ch, _):
            n = u.GetWindowTextLengthW(ch)
            b = ctypes.create_unicode_buffer(n + 1)
            u.GetWindowTextW(ch, b, n + 1)
            c = ctypes.create_unicode_buffer(256)
            u.GetClassNameW(ch, c, 256)
            r = RECT(); u.GetWindowRect(ch, ctypes.byref(r))
            lines.append('  CHILD hwnd=%s title=%r class=%r rect=%s' % (ch, b.value, c.value,
                         (r.left, r.top, r.right - r.left, r.bottom - r.top)))
            return True
        u.EnumChildWindows(hwnd, cb, 0)
    return '\n'.join(lines)

def capture(pid, path):
    subprocess.run([sys.executable, os.path.join(BASE, '..', '..', 'cachegate', 'tests', 'capture_window_pw.py'),
                    str(pid), path], capture_output=True, text=True)

if __name__ == '__main__':
    for which in ('oracle', 'ours'):
        d = os.path.join(BASE, which)
        for f in glob.glob(os.path.join(d, 'log', '*')):
            if os.path.isfile(f): os.remove(f)
    procs = {}
    for which in ('oracle', 'ours'):
        exe = os.path.join(BASE, which, 'bin', 'DuelBotDaemon.exe')
        procs[which] = subprocess.Popen([exe], cwd=os.path.join(BASE, which, 'bin'),
                                        creationflags=0x10)  # CREATE_NEW_CONSOLE, no args
    print('pids', {k: v.pid for k, v in procs.items()}, flush=True)
    for delay in (20, 40, 60):
        time.sleep(delay)
        print('checkpoint, alive=', {k: v.poll() is None for k, v in procs.items()}, flush=True)
    for which, p in procs.items():
        text = describe(p.pid)
        print('=== %s ===' % which)
        print(text, flush=True)
        open(os.path.join(BASE, which, 'window_info.txt'), 'w', encoding='utf8').write(text)
        capture(p.pid, os.path.join(BASE, which, 'window.png'))
    time.sleep(1)
    for p in procs.values():
        p.terminate()
        try: p.wait(5)
        except Exception: p.kill()
