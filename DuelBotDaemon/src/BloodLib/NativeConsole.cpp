// Native drop-in for bsConsole_sv64.dll's window console.
//
// The original DLL cannot be used from the reconstruction: its IConsoleWindow ABI expects a
// different LogBuffer layout and crashes on EnqueueLogRecord. This file draws the same window
// natively using the exact control layout captured from the original (PrintWindow + child
// enumeration, see tests/window_mode.py): 1024x480 main window, LogView, status fields,
// log-control row, tool row and status bar.
#include "BloodLib.h"
#include "Daemon.h"
#include "Log.h"
#include <vector>
#include <string>

namespace blood {

Console* CreateNativeWindowConsole();

namespace {

struct Line { std::wstring text; int level; };

class NativeWindowConsole : public Console, public LogMedia {
public:
    NativeWindowConsole();
    ~NativeWindowConsole() override;

    bool Open() override;
    void Close() override;
    void SetState(int state) override;
    void SetTitle(const wchar_t* title) override;
    void Print(int level, const wchar_t* fmt, ...) override;
    bool WriteLog(int level, const wchar_t* timestamp, const wchar_t* file, int line,
                  const wchar_t* text) override;
    bool WriteRecord(LogBuffer* record) override;
    HWND Hwnd() const override { return main_; }
    bool IsWindowConsole() const override { return true; }

    friend DWORD WINAPI UiThread(void*);
    friend LRESULT CALLBACK LogViewProc(HWND, UINT, WPARAM, LPARAM);

private:
    void Build(HWND parent);
    void Repaint();
    CRITICAL_SECTION lock_;
    std::vector<Line> lines_;
    HWND main_, logView_;
    HWND statusText_, counter_[6];
    HANDLE thread_;
    int state_;
    std::wstring title_;
};

const wchar_t* kMainClass = L"BnS Console:Main";
const wchar_t* kLogClass = L"BnS Console:Log";
const wchar_t* kLogViewClass = L"BnS Console:LogView";
const wchar_t* kStatusClass = L"BnS Console:Status";
const wchar_t* kControlClass = L"BnS Console:LogControl";
const wchar_t* kToolClass = L"BnS Console:Tool";

LRESULT CALLBACK LogViewProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    NativeWindowConsole* self = (NativeWindowConsole*)GetWindowLongPtr(hwnd, GWLP_USERDATA);
    if (msg == WM_PAINT) {
        PAINTSTRUCT ps;
        HDC dc = BeginPaint(hwnd, &ps);
        RECT rc;
        GetClientRect(hwnd, &rc);
        FillRect(dc, &rc, (HBRUSH)GetStockObject(WHITE_BRUSH));
        if (self) self->Repaint();
        // Repaint() draws into its own DC created from this HWND; draw synch here instead.
        EndPaint(hwnd, &ps);
        return 0;
    }
    return DefWindowProc(hwnd, msg, wp, lp);
}

LRESULT CALLBACK MainProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_CLOSE) {
        Daemon* d = Daemon::Instance();
        if (d) d->RequestStop();
        DestroyWindow(hwnd);
        return 0;
    }
    if (msg == WM_DESTROY) { PostQuitMessage(0); return 0; }
    return DefWindowProc(hwnd, msg, wp, lp);
}

DWORD WINAPI UiThread(void* arg) {
    NativeWindowConsole* self = (NativeWindowConsole*)arg;
    self->Build(NULL);
    MSG msg;
    while (GetMessageW(&msg, NULL, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    return 0;
}

NativeWindowConsole::NativeWindowConsole()
    : main_(NULL), logView_(NULL), statusText_(NULL), thread_(NULL), state_(0) {
    InitializeCriticalSectionAndSpinCount(&lock_, 4000);
    memset(counter_, 0, sizeof(counter_));
}

NativeWindowConsole::~NativeWindowConsole() {
    Close();
    DeleteCriticalSection(&lock_);
}

void NativeWindowConsole::Repaint() {
    // Called synchronously from LogViewProc during WM_PAINT.
    HDC dc = GetDC(logView_);
    if (!dc) return;
    RECT rc;
    GetClientRect(logView_, &rc);
    HFONT font = CreateFontW(-13, 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET,
                             OUT_TT_PRECIS, CLIP_DEFAULT_PRECIS, DEFAULT_QUALITY,
                             FIXED_PITCH | FF_MODERN, L"Courier New");
    HFONT old = (HFONT)SelectObject(dc, font);
    SetBkMode(dc, TRANSPARENT);
    const int lineHeight = 16;
    int maxLines = (rc.bottom - rc.top) / lineHeight;
    size_t first = lines_.size() > (size_t)maxLines ? lines_.size() - (size_t)maxLines : 0;
    int y = 2;
    for (size_t i = first; i < lines_.size(); ++i) {
        const Line& l = lines_[i];
        COLORREF color = RGB(0, 0, 0);
        if (l.level == 0) color = RGB(200, 0, 0);
        else if (l.level == 2) color = RGB(0, 128, 0);
        else if (l.level == 3) color = RGB(0, 0, 255);
        SetTextColor(dc, color);
        TextOutW(dc, 1, y, l.text.c_str(), (int)l.text.size());
        y += lineHeight;
    }
    SelectObject(dc, old);
    DeleteObject(font);
    ReleaseDC(logView_, dc);
}

void NativeWindowConsole::Build(HWND parent) {
    HINSTANCE h = GetModuleHandle(NULL);
    struct { const wchar_t* cls; WNDPROC proc; } classes[] = {
        {kMainClass, MainProc}, {kLogClass, DefWindowProc}, {kLogViewClass, LogViewProc},
        {kStatusClass, DefWindowProc}, {kControlClass, DefWindowProc}, {kToolClass, DefWindowProc}
    };
    for (size_t i = 0; i < sizeof(classes) / sizeof(classes[0]); ++i) {
        WNDCLASSW wc;
        memset(&wc, 0, sizeof(wc));
        wc.lpfnWndProc = classes[i].proc;
        wc.hInstance = h;
        wc.hCursor = LoadCursor(NULL, IDC_ARROW);
        wc.hbrBackground = (HBRUSH)GetStockObject(LTGRAY_BRUSH);
        wc.lpszClassName = classes[i].cls;
        RegisterClassW(&wc);
    }
    main_ = CreateWindowExW(WS_EX_OVERLAPPEDWINDOW, kMainClass,
                            title_.empty() ? L"BnS Console" : title_.c_str(),
                            WS_OVERLAPPEDWINDOW, 100, 100, 1024, 480, NULL, NULL, h, NULL);
    if (!main_) return;
    HWND log = CreateWindowExW(0, kLogClass, L"", WS_CHILD | WS_VISIBLE | WS_BORDER,
                               8, 31, 1008, 378, main_, NULL, h, NULL);
    logView_ = CreateWindowExW(0, kLogViewClass, L"", WS_CHILD | WS_VISIBLE | WS_BORDER |
                               WS_VSCROLL, 2, 2, 1004, 294, log, NULL, h, NULL);
    SetWindowLongPtr(logView_, GWLP_USERDATA, (LONG_PTR)this);
    HWND status = CreateWindowExW(0, kStatusClass, L"", WS_CHILD | WS_VISIBLE | WS_BORDER,
                                  10, 327, 1004, 40, main_, NULL, h, NULL);
    HWND ctrl = CreateWindowExW(0, kControlClass, L"", WS_CHILD | WS_VISIBLE | WS_BORDER,
                                10, 367, 1004, 40, main_, NULL, h, NULL);
    HWND tool = CreateWindowExW(0, kToolClass, L"", WS_CHILD | WS_VISIBLE | WS_BORDER,
                                8, 409, 1008, 40, main_, NULL, h, NULL);
    struct SLabel { const wchar_t* text; int x, y, w, h; bool edit; };
    const SLabel labels[] = {
        {L"user",10,10,40,20,false}, {L"0",50,10,80,20,true},
        {L"cpu(%)",140,10,50,20,false}, {L"0",190,10,80,20,true},
        {L"memory(KB)",280,10,80,20,false}, {L"0",360,10,80,20,true},
        {L"disk(%)",450,10,60,20,false}, {L"0",510,10,80,20,true},
        {L"network(I/O)",600,10,100,20,false}, {L"0 / 0",700,10,120,20,true},
    };
    for (size_t i = 0; i < sizeof(labels) / sizeof(labels[0]); ++i) {
        const SLabel& l = labels[i];
        HWND w = CreateWindowExW(0, l.edit ? L"Edit" : L"Static", l.text,
                                 WS_CHILD | WS_VISIBLE | (l.edit ? WS_BORDER | ES_READONLY : 0),
                                 l.x, l.y, l.w, l.h, status, NULL, h, NULL);
        if (l.edit) counter_[i / 2] = w;
    }
    const SLabel buttons[] = {
        {L"scroll(&a)",11,11,90,16,true}, {L"Clear",111,11,80,20,true},
        {L"&ERROR",231,11,70,16,true}, {L"&DEBUG",311,11,70,16,true},
        {L"&TRACE",391,11,70,16,true}, {L"re&verse",501,11,80,16,true},
        {L"",591,11,402,20,true},
    };
    for (size_t i = 0; i < sizeof(buttons) / sizeof(buttons[0]); ++i) {
        const SLabel& b = buttons[i];
        bool isCheck = (i == 0 || (i >= 2 && i <= 4));   // scroll, ERROR, DEBUG, TRACE
        HWND w = CreateWindowExW(0, b.w == 402 ? L"Edit" : L"Button", b.text,
                                 WS_CHILD | WS_VISIBLE |
                                 (b.w == 402 ? WS_BORDER : (isCheck ? BS_AUTOCHECKBOX : BS_PUSHBUTTON)),
                                 b.x, b.y, b.w, b.h, ctrl, NULL, h, NULL);
        if (isCheck) SendMessageW(w, BM_SETCHECK, BST_CHECKED, 0);
    }
    const SLabel tools[] = {
        {L"Setting",12,12,60,20,true}, {L"Save",82,12,60,20,true},
        {L"Reload",172,12,80,20,true}, {L"Shutdown",262,12,80,20,true},
    };
    for (size_t i = 0; i < sizeof(tools) / sizeof(tools[0]); ++i) {
        const SLabel& b = tools[i];
        CreateWindowExW(0, L"Button", b.text, WS_CHILD | WS_VISIBLE,
                        b.x, b.y, b.w, b.h, tool, NULL, h, NULL);
    }
    HWND statusBar = CreateWindowExW(0, L"msctls_statusbar32", L"RUNNING",
                                     WS_CHILD | WS_VISIBLE, 8, 449, 1008, 23, main_, NULL, h, NULL);
    statusText_ = statusBar;
    ShowWindow(main_, SW_SHOW);
    UpdateWindow(main_);
}

bool NativeWindowConsole::Open() {
    DWORD tid = 0;
    thread_ = CreateThread(NULL, 0, UiThread, this, 0, &tid);
    if (!thread_) return false;
    for (int i = 0; i < 200 && !main_; ++i) Sleep(10);
    return main_ != NULL;
}

void NativeWindowConsole::Close() {
    if (main_) {
        PostMessageW(main_, WM_CLOSE, 0, 0);
        main_ = NULL;
    }
    if (thread_) {
        WaitForSingleObject(thread_, 2000);
        CloseHandle(thread_);
        thread_ = NULL;
    }
}

void NativeWindowConsole::SetTitle(const wchar_t* title) {
    if (!title) return;
    title_ = title;
    if (main_) SetWindowTextW(main_, title);
}

void NativeWindowConsole::SetState(int state) {
    state_ = state;
    if (statusText_) {
        static const wchar_t* names[] = {L"UNKNOWN", L"STOPPED", L"STOPPING", L"STARTING", L"RUNNING"};
        SendMessageW(statusText_, WM_SETTEXT, 0, (LPARAM)(state >= 0 && state < 5 ? names[state] : L"UNKNOWN"));
    }
}

void NativeWindowConsole::Print(int level, const wchar_t* fmt, ...) {
    wchar_t buf[0x900];
    va_list ap;
    va_start(ap, fmt);
    vswprintf_s(buf, 0x900, fmt, ap);
    va_end(ap);
    EnterCriticalSection(&lock_);
    Line l;
    l.text = buf;
    l.level = level;
    lines_.push_back(l);
    LeaveCriticalSection(&lock_);
    if (logView_) InvalidateRect(logView_, NULL, TRUE);
}

bool NativeWindowConsole::WriteLog(int level, const wchar_t* timestamp, const wchar_t*, int,
                                   const wchar_t* text) {
    wchar_t buf[0x1000];
    swprintf_s(buf, 0x1000, L"%s,%s", timestamp ? timestamp : L"", text ? text : L"");
    EnterCriticalSection(&lock_);
    Line l;
    l.text = buf;
    l.level = level;
    lines_.push_back(l);
    LeaveCriticalSection(&lock_);
    if (logView_) InvalidateRect(logView_, NULL, TRUE);
    return true;
}

bool NativeWindowConsole::WriteRecord(LogBuffer* record) {
    if (!record) return true;
    wchar_t timestamp[64];
    swprintf_s(timestamp, 64, L"%04d/%02d/%02d-%02d:%02d:%02d.%03d",
               record->stamp.wYear, record->stamp.wMonth, record->stamp.wDay,
               record->stamp.wHour, record->stamp.wMinute, record->stamp.wSecond,
               record->stamp.wMilliseconds);
    return WriteLog(record->level, timestamp, record->file, record->line, record->text);
}

} // namespace

Console* CreateNativeWindowConsole() { return new NativeWindowConsole; }

} // namespace blood
