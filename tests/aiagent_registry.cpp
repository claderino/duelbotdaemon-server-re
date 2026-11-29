// Dynamic probe of AIAgentDLL registry semantics (New/Get/Delete/DeleteAll/Free).
#include <windows.h>
#include <stdio.h>
#include <stdint.h>
typedef const wchar_t* (*VerFn)();
typedef void (*SetPathFn)(const wchar_t*);
typedef int (*LoadFn)();
typedef void* (*NewFn)(uint64_t);
typedef void* (*GetFn)(uint64_t);
typedef void (*DelFn)(void*);
typedef void (*FreeFn)(void**);
typedef void (*VoidFn)();
int wmain() {
    HMODULE h = LoadLibraryW(L"D:\\service\\DuelbotDaemon\\bin\\AIAgentDLL.dll");
    SetPathFn sp = (SetPathFn)GetProcAddress(h, "SetDataPath");
    SetPathFn lp = (SetPathFn)GetProcAddress(h, "SetLogPath");
    LoadFn load = (LoadFn)GetProcAddress(h, "LoadSharedData");
    NewFn New = (NewFn)GetProcAddress(h, "New");
    GetFn Get = (GetFn)GetProcAddress(h, "Get");
    DelFn Delete = (DelFn)GetProcAddress(h, "Delete");
    FreeFn Free = (FreeFn)GetProcAddress(h, "Free");
    VoidFn DeleteAll = (VoidFn)GetProcAddress(h, "DeleteAll");
    VoidFn Unload = (VoidFn)GetProcAddress(h, "UnloadSharedData");
    lp(L"C:\\serverside_re\\duelbot\\tests\\ours\\log\\AIAgent\\");
    sp(L"C:\\serverside_re\\duelbot\\tests\\ours\\AIAgent\\");
    load();
    void* a = New(1); void* b = New(2); void* a2 = New(1);
    wprintf(L"New(1)=%p New(2)=%p New(1)again=%p\n", a, b, a2);
    wprintf(L"Get(1)=%p Get(2)=%p Get(3)=%p\n", Get(1), Get(2), Get(3));
    if (a) Delete(a);
    wprintf(L"after Delete(a): Get(1)=%p Get(2)=%p\n", Get(1), Get(2));
    if (b) { void* p = b; Free(&p); wprintf(L"Free(b)=%p\n", p); }
    wprintf(L"after Free(b): Get(2)=%p\n", Get(2));
    if (a2) { void* p = a2; Free(&p); }
    DeleteAll();
    wprintf(L"after DeleteAll: Get(1)=%p Get(2)=%p\n", Get(1), Get(2));
    Unload();
    FreeLibrary(h);
    return 0;
}
