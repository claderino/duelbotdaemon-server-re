// Dynamic probe of the original AIAgentDLL.dll exports (read-only use of the DLL/data).
#include <windows.h>
#include <stdio.h>
#include <stdint.h>

typedef const wchar_t* (*GetVersionFn)();
typedef void (*SetPathFn)(const wchar_t*);
typedef int (*LoadFn)();
typedef void (*VoidFn)();
typedef void* (*NewFn)(uint64_t);
typedef void (*FreeFn)(void**);
typedef void* (*GetFn)(uint64_t);
typedef void (*DeleteFn)(void*);

int wmain(int argc, wchar_t** argv) {
    setvbuf(stdout, NULL, _IONBF, 0);
    const wchar_t* dll = argc > 1 ? argv[1] : L"D:\\service\\DuelbotDaemon\\bin\\AIAgentDLL.dll";
    const wchar_t* data = argc > 2 ? argv[2] : L"C:\\serverside_re\\duelbot\\tests\\ours\\AIAgent\\";
    const wchar_t* log  = argc > 3 ? argv[3] : L"C:\\serverside_re\\duelbot\\tests\\ours\\log\\AIAgent\\";

    HMODULE h = LoadLibraryW(dll);
    if (!h) { wprintf(L"LoadLibrary failed %d\n", GetLastError()); return 1; }
    wprintf(L"loaded %s\n", dll);

    GetVersionFn GetVersion = (GetVersionFn)GetProcAddress(h, "GetVersion");
    SetPathFn SetLogPath = (SetPathFn)GetProcAddress(h, "SetLogPath");
    SetPathFn SetDataPath = (SetPathFn)GetProcAddress(h, "SetDataPath");
    LoadFn LoadSharedData = (LoadFn)GetProcAddress(h, "LoadSharedData");
    VoidFn UnloadSharedData = (VoidFn)GetProcAddress(h, "UnloadSharedData");
    NewFn New = (NewFn)GetProcAddress(h, "New");
    FreeFn Free = (FreeFn)GetProcAddress(h, "Free");
    GetFn Get = (GetFn)GetProcAddress(h, "Get");
    DeleteFn Delete = (DeleteFn)GetProcAddress(h, "Delete");
    VoidFn DeleteAll = (VoidFn)GetProcAddress(h, "DeleteAll");

    if (GetVersion) wprintf(L"GetVersion -> %s\n", GetVersion() ? GetVersion() : L"(null)");
    if (SetLogPath) SetLogPath(log);
    if (SetDataPath) SetDataPath(data);

    DWORD t0 = GetTickCount();
    int rc = LoadSharedData ? LoadSharedData() : -99;
    wprintf(L"LoadSharedData -> %d in %u ms\n", rc, GetTickCount() - t0);

    void* obj = New ? New(0x11) : NULL;
    wprintf(L"New(0x11) -> %p\n", obj);
    if (obj) {
        unsigned long long* vt = *(unsigned long long**)obj;
        wprintf(L"vtable slots 0x00..0x1a0:\n");
        for (int i = 0; i <= 0x1a0 / 8; ++i) {
            if ((i % 8) == 0) wprintf(L"\n  +%03X:", i * 8);
            wprintf(L" %016llx", vt[i]);
        }
        wprintf(L"\n");
    }
    // The daemon calls vtable slot +0x168 as a getter, then slot 0 of the returned
    // interface as Initialize(idString, 0).
    if (obj) {
        unsigned long long* vt2 = *(unsigned long long**)obj;
        void* (*getSub)(void*) = (void* (*)(void*))(vt2[0x168 / 8]);
        wprintf(L"slot+168 -> %p (RVA %llx)\n", (void*)getSub,
                (unsigned long long)((uintptr_t)getSub - (uintptr_t)h));
        if (getSub) {
            void* sub = getSub(obj);
            wprintf(L"sub object -> %p\n", sub);
            if (sub) {
                void* iface = getSub(obj);   // the daemon calls the getter twice
                wprintf(L"iface -> %p\n", iface);
                DWORD t1 = GetTickCount();
                typedef void (*InitFn)(void*, const wchar_t*, int);
                unsigned long long* ivt = *(unsigned long long**)iface;
                InitFn init = (InitFn)ivt[0];
                wprintf(L"iface slot0 -> %p (RVA %llx)\n", (void*)init,
                        (unsigned long long)((uintptr_t)init - (uintptr_t)h));
                wprintf(L"iface vtable slots:");
                for (int k = 0; k < 8; ++k)
                    wprintf(L" %llx", (unsigned long long)(ivt[k] - (uintptr_t)h));
                wprintf(L"\n");
                if (init) init(iface, L"0x11", 0);
                wprintf(L"Initialize -> %u ms\n", GetTickCount() - t1);
            }
        }
    }
    void* got = Get ? Get(0x11) : NULL;
    wprintf(L"Get(0x11) -> %p\n", got);
    if (Delete && got) Delete(got);
    if (Free) { void* p = obj; Free(&p); wprintf(L"Free -> %p\n", p); }
    if (DeleteAll) DeleteAll();
    if (UnloadSharedData) UnloadSharedData();
    FreeLibrary(h);
    return 0;
}
