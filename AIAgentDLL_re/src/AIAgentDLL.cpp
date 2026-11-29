// Reimplementation of the *externally visible ABI* of AIAgentDLL.dll v0.3.9.16.
// Based on analysis/AIAGENT_SUMMARY.md and AIAGENT_REPORT_interface.md.
// This is NOT the proprietary combat AI: the decision engine at +0x148 and the
// learned weight tables are intentionally represented by no-op/placeholder logic.
// It is sufficient for host processes that only use the documented exports.
#include <windows.h>
#include <stdio.h>
#include <string>
#include <map>
#include <time.h>

#define EXPORT extern "C" __declspec(dllexport)

namespace {

std::wstring g_dataPath;
std::wstring g_logPath;
bool g_loaded = false;

void EnsureDir(const std::wstring& path) {
    std::wstring d = path;
    if (!d.empty() && d.back() == L'\\') d.pop_back();
    CreateDirectoryW(d.c_str(), NULL);
}

std::wstring Stamp() {
    SYSTEMTIME t;
    GetLocalTime(&t);
    wchar_t b[64];
    swprintf_s(b, 64, L"[%04d%02d%02d.%02d%02d%02d]",
               t.wYear, t.wMonth, t.wDay, t.wHour, t.wMinute, t.wSecond);
    return b;
}

std::wstring LogFileBase(const wchar_t* tag) {
    EnsureDir(g_logPath + L"devel\\");
    return g_logPath + L"devel/" + Stamp() + tag + L".log";
}

void WriteLogFile(const wchar_t* tag, const std::wstring& text) {
    HANDLE h = CreateFileW(LogFileBase(tag).c_str(), FILE_APPEND_DATA,
                           FILE_SHARE_READ | FILE_SHARE_WRITE, NULL, OPEN_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE) return;
    SetFilePointer(h, 0, NULL, FILE_END);
    int n = WideCharToMultiByte(CP_UTF8, 0, text.c_str(), (int)text.size(), NULL, 0, NULL, NULL);
    if (n > 0) {
        char* bytes = new char[n];
        WideCharToMultiByte(CP_UTF8, 0, text.c_str(), (int)text.size(), bytes, n, NULL, NULL);
        DWORD written = 0;
        WriteFile(h, bytes, (DWORD)n, &written, NULL);
        delete[] bytes;
    }
    CloseHandle(h);
}

bool DevelEnabled() {
    wchar_t value[64] = L"";
    wchar_t ini[MAX_PATH];
    swprintf_s(ini, MAX_PATH, L"%sConfiguration.ini", g_dataPath.c_str());
    GetPrivateProfileStringW(L"Logger", L"DEVEL_LOG_LEVEL", L"DISABLE", value, 64, ini);
    return _wcsicmp(value, L"DISABLE") != 0 && value[0] != L'\0';
}

// ---- object / vtable ---------------------------------------------------------------------------
struct Agent;
extern void* AgentV[0x1C8 / 8];
typedef void* (*DestroyFn)(void*, int);

#undef GetVersion   // conflicts with kernel32!GetVersion macro in Windows headers
void* Noop(void*) { return NULL; }
void* IsInitialized(void* self) { return (void*)(*(unsigned char*)((char*)self + 8) != 0); }
void* GetId(void* self) { return (void*)*(unsigned long long*)((char*)self + 0x10); }

struct Logger {
    void** vt;
    std::wstring name;
    HANDLE file;
};
void* LoggerInit(void* self, const wchar_t* name, int) {
    Logger* l = (Logger*)self;
    if (name) l->name = name;
    std::wstring path = LogFileBase(l->name.c_str());
    l->file = CreateFileW(path.c_str(), FILE_APPEND_DATA, FILE_SHARE_READ | FILE_SHARE_WRITE,
                          NULL, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (DevelEnabled())
        WriteLogFile(l->name.c_str(), L"[I] Open Devel Log : " + l->name + L" => " + path + L" \r\n");
    return NULL;
}
void* LoggerClose(void* self) {
    Logger* l = (Logger*)self;
    if (DevelEnabled())
        WriteLogFile(l->name.c_str(), L"[I] Close Devel Log " + l->name + L" \r\n");
    if (l->file != INVALID_HANDLE_VALUE && l->file) CloseHandle(l->file);
    l->file = INVALID_HANDLE_VALUE;
    return NULL;
}
void* LoggerV[16];

struct Agent {
    void** vt;
    unsigned long long id;
    Logger* logger;
};
void* AgentGetLogger(void* self) { return (void*)((Agent*)self)->logger; }
void* AgentBeginBattle(void* self, unsigned long long, void*, int, int) {
    ((Agent*)self)->vt[0] = AgentV[0];
    *(unsigned char*)((char*)self + 8) = 1;
    return (void*)1;
}
void* AgentDestroy(void* self, int) {
    Agent* a = (Agent*)self;
    if (a->logger) { LoggerClose(a->logger); delete a->logger; }
    delete a;
    return NULL;
}
void* AgentV[0x1C8 / 8];

void InitVtables() {
    for (int i = 0; i < 16; ++i) LoggerV[i] = (void*)Noop;
    LoggerV[0] = (void*)LoggerInit;
    LoggerV[0x50 / 8] = (void*)LoggerClose;
    for (int i = 0; i < (int)(0x1C8 / 8); ++i) AgentV[i] = (void*)Noop;
    AgentV[0] = (void*)AgentBeginBattle;
    AgentV[0x08 / 8] = (void*)Noop;
    AgentV[0x10 / 8] = (void*)Noop;
    AgentV[0x18 / 8] = (void*)IsInitialized;
    AgentV[0x20 / 8] = (void*)GetId;
    AgentV[0xC0 / 8] = (void*)Noop;
    AgentV[0x120 / 8] = (void*)Noop;
    AgentV[0x148 / 8] = (void*)Noop;
    AgentV[0x168 / 8] = (void*)AgentGetLogger;
    AgentV[0x190 / 8] = (void*)AgentDestroy;
}

std::map<unsigned long long, Agent*> g_registry;

} // namespace

// Exported as "GetVersion" via aiagent.def (the Windows header reserves that name).
const wchar_t* AI_GetVersion() { return L"0.3.9.16"; }

EXPORT void SetLogPath(const wchar_t* p) { if (p) g_logPath = p; }

EXPORT void SetDataPath(const wchar_t* p) { if (p) g_dataPath = p; }

EXPORT void LoadSharedData() {
    if (g_loaded) return;
    InitVtables();
    bool devel = DevelEnabled();
    std::wstring logPath = LogFileBase(L"AILogger");
    HANDLE marker = CreateFileW(logPath.c_str(), FILE_APPEND_DATA,
                                FILE_SHARE_READ | FILE_SHARE_WRITE, NULL, OPEN_ALWAYS,
                                FILE_ATTRIBUTE_NORMAL, NULL);
    if (marker != INVALID_HANDLE_VALUE) CloseHandle(marker);   // original creates the file even when disabled
    if (devel)
        WriteLogFile(L"AILogger", L"[I] Open Devel Log : AILogger => " + logPath + L" \r\n\r\n"
                                  L"[I] 데이터를 로딩 중입니다...\r\n");

    wchar_t ini[MAX_PATH];
    swprintf_s(ini, MAX_PATH, L"%sConfiguration.ini", g_dataPath.c_str());
    // The real DLL registers 9 combo, 9 group, 8 alias CSV, 9 alias XML, 9 filter,
    // 9 difficulty and 57 weight files. Reading them reproduces startup timing.
    const wchar_t* sections[] = {L"ComboSkillData", L"SkillGroup", L"SkillAlias",
                                 L"SkillAliasXML", L"SkillFilter", L"DifficultyParams", L"Weight"};
    wchar_t buf[4096];
    for (size_t s = 0; s < sizeof(sections) / sizeof(sections[0]); ++s) {
        DWORD n = GetPrivateProfileSectionW(sections[s], buf, 4096, ini);
        for (wchar_t* p = buf; p < buf + n && *p; ) {
            const wchar_t* eq = wcschr(p, L'=');
            if (!eq) break;
            const wchar_t* value = eq + 1;
            std::wstring rel(value);
            if (!rel.empty() && rel.front() == L'"' && rel.back() == L'"')
                rel = rel.substr(1, rel.size() - 2);
            std::wstring full = g_dataPath + rel;
            HANDLE h = CreateFileW(full.c_str(), GENERIC_READ, FILE_SHARE_READ, NULL,
                                   OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
            if (h != INVALID_HANDLE_VALUE) CloseHandle(h);
            p += wcslen(p) + 1;
        }
    }
    if (devel)
        WriteLogFile(L"AILogger", L"[I] 데이터 로드가 완료되었습니다. \r\n"
                                  L"[I] Close Devel Log AILogger \r\n\r\n");
    g_loaded = true;
}

EXPORT void UnloadSharedData() { g_loaded = false; }

EXPORT void* New(unsigned long long id) {
    Agent* a = new Agent;
    memset(a, 0, sizeof(Agent));
    a->vt = AgentV;
    a->id = id;
    a->logger = new Logger;   // std::wstring member: do NOT memset
    a->logger->vt = LoggerV;
    a->logger->file = INVALID_HANDLE_VALUE;
    return a;
}

EXPORT void* Get(unsigned long long id) {
    std::map<unsigned long long, Agent*>::iterator it = g_registry.find(id);
    if (it != g_registry.end()) return it->second;
    Agent* a = (Agent*)New(id);
    g_registry[id] = a;
    return a;
}

EXPORT void Delete(void* obj) {
    if (!obj) return;
    for (std::map<unsigned long long, Agent*>::iterator it = g_registry.begin();
         it != g_registry.end(); ++it) {
        if (it->second == obj) { g_registry.erase(it); break; }
    }
    ((DestroyFn)((Agent*)obj)->vt[0x190 / 8])(obj, 1);
}

EXPORT void DeleteAll() {
    for (std::map<unsigned long long, Agent*>::iterator it = g_registry.begin();
         it != g_registry.end(); ++it) {
        Delete(it->second);
    }
    g_registry.clear();
}

EXPORT void Free(void** p) {
    if (!p || !*p) return;
    ((DestroyFn)((Agent*)*p)->vt[0x190 / 8])(*p, 1);
    *p = NULL;
}

// Snappy-compatible exports are out of scope for the daemon (no call sites found).
// These stubs keep the ABI present but report failure rather than emit wrong data.
EXPORT size_t snappy_max_compressed_length(size_t n) { return n + n / 6 + 32; }
EXPORT int snappy_compress(const char*, size_t, char*, size_t*) { return -1; }
EXPORT int snappy_uncompressed_length(const char*, size_t, size_t*) { return -1; }
EXPORT int snappy_uncompress(const char*, size_t, char*, size_t*) { return -1; }
EXPORT int snappy_validate_compressed_buffer(const char*, size_t) { return -1; }
