#include "DuelBotConfig.h"
#include "../BloodLib/Log.h"
#include <stdio.h>

namespace duelbot {

SOURCE_FILE("DaemonConfig.cpp");

namespace {

enum Kind { GROUP, INTVAL, BOOLVAL, STRVAL };

struct Def {
    Kind kind;
    const wchar_t* name;
    int line;              // original source line emitted by PrintAll
    int ConfigData::*intField;
    bool ConfigData::*boolField;
    std::wstring ConfigData::*strField;
};

// Helper macros keep the table compact while allowing the three variant member pointers.
#define D_GROUP(n)     { GROUP,   L##n, 132, NULL, NULL, NULL }
#define D_INT(n,l,f)   { INTVAL,  L##n, l,  &ConfigData::f, NULL, NULL }
#define D_BOOL(n,l,f)  { BOOLVAL, L##n, l,  NULL, &ConfigData::f, NULL }
#define D_STR(n,l,f)   { STRVAL,  L##n, l,  NULL, NULL, &ConfigData::f }

const Def kDefs[] = {
    D_GROUP("path"),
    D_STR("root-path",156,rootPath),
    D_STR("log-path",156,logPath),
    D_STR("config-path",156,configPath),
    D_STR("data-path",156,dataPath),
    D_GROUP("aiagent"),
    D_STR("aiagent-log-path",156,aiagentLogPath),
    D_STR("aiagent-data-path",156,aiagentDataPath),
    D_BOOL("duelbot-skill-test-mode",144,skillTestMode),
    D_GROUP("network configuration"),
    D_INT("internal-port",141,internalPort),
    D_BOOL("internal-use-nagle",144,internalUseNagle),
    D_BOOL("use-ping-notify-for-delayed-ack",144,usePingNotify),
    D_INT("debug-port",141,debugPort),
    D_BOOL("open-debug-port",144,openDebugPort),
    D_STR("alert-send-address",156,alertSendAddress),
    D_INT("check-ping-time",141,checkPingTime),
    D_INT("crash-if-exist-frozen-thread-count",141,crashIfFrozenThreadCount),
    D_GROUP("system configuration"),
    D_INT("log-codepage",141,logCodepage),
    D_INT("dump-type",141,dumpType),
    D_INT("worker-thread",141,workerThread),
    D_INT("duelbot-thread",141,duelbotThread),
    D_INT("max-brain-count",141,maxBrainCount),
    D_INT("max-brain-count-per-thread",141,maxBrainCountPerThread),
    D_INT("brain-think-interval",141,brainThinkInterval),
    D_GROUP("skill log"),
    D_INT("skill-log-max-skill-id-count",141,skillLogMaxSkillIdCount),
    D_INT("skill-log-min-ai-level",141,skillLogMinAiLevel),
    D_INT("skill-alert-log-max-skill-id-count",141,skillAlertLogMaxSkillIdCount),
    D_INT("skill-alert-log-min-ai-level",141,skillAlertLogMinAiLevel),
};
const int kDefCount = (int)(sizeof(kDefs) / sizeof(kDefs[0]));

std::wstring FromUtf8(const char* s, size_t n) {
    if (!s || !n) return std::wstring();
    int len = MultiByteToWideChar(CP_UTF8, 0, s, (int)n, NULL, 0);
    if (len <= 0) return std::wstring();
    std::wstring out((size_t)len, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s, (int)n, &out[0], len);
    if (!out.empty() && out.back() == L'\0') out.pop_back();
    return out;
}

bool GetAttr(const char* tagBegin, const char* tagEnd, const char* name, std::wstring* value) {
    char needle[32];
    snprintf(needle, sizeof(needle), "%s=", name);
    const size_t nlen = strlen(needle);
    for (const char* p = tagBegin; p + nlen < tagEnd; ++p) {
        if (_strnicmp(p, needle, nlen) != 0) continue;
        const char* q = p + nlen;
        while (q < tagEnd && (*q == ' ' || *q == '\t')) ++q;
        if (q >= tagEnd || (*q != '\'' && *q != '"')) continue;
        char quote = *q++;
        const char* start = q;
        while (q < tagEnd && *q != quote) ++q;
        if (q >= tagEnd) return false;
        *value = FromUtf8(start, (size_t)(q - start));
        return true;
    }
    return false;
}

} // namespace

bool DuelBotConfig::Load(const wchar_t* pathOrDir) {
    if (!pathOrDir) return false;
    std::wstring p(pathOrDir);
    if (p.empty()) return false;
    if (p.back() != L'\\' && p.back() != L'/' &&
        p.find(L".xml") == std::wstring::npos) {
        p += L"\\";
    }
    if (p.back() == L'\\' || p.back() == L'/') p += L"duelbotd.config.xml";
    fullPath_ = p;

    HANDLE h = CreateFileW(p.c_str(), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, NULL,
                           OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE) return false;
    DWORD size = GetFileSize(h, NULL);
    if (size == INVALID_FILE_SIZE || size > 16 * 1024 * 1024) { CloseHandle(h); return false; }
    char* buf = new char[size + 1];
    DWORD got = 0;
    bool ok = ReadFile(h, buf, size, &got, NULL) != FALSE;
    CloseHandle(h);
    if (!ok) { delete[] buf; return false; }
    buf[got] = '\0';

    const char* end = buf + got;
    for (const char* pos = buf; pos < end; ++pos) {
        if (*pos != '<' || pos + 1 >= end) continue;
        const char* tagEnd = (const char*)memchr(pos, '>', (size_t)(end - pos));
        if (!tagEnd) break;
        if (_strnicmp(pos + 1, "option", 6) != 0) { pos = tagEnd; continue; }
        std::wstring name, value;
        if (!GetAttr(pos + 1, tagEnd, "name", &name)) { pos = tagEnd; continue; }
        GetAttr(pos + 1, tagEnd, "value", &value);
        for (int i = 0; i < kDefCount; ++i) {
            const Def& d = kDefs[i];
            if (d.kind == GROUP || !d.name || _wcsicmp(name.c_str(), d.name) != 0) continue;
            if (d.kind == INTVAL) {
                data_.*d.intField = _wtoi(value.c_str());
            } else if (d.kind == BOOLVAL) {
                data_.*d.boolField = (_wcsicmp(value.c_str(), L"yes") == 0 ||
                                      _wcsicmp(value.c_str(), L"true") == 0 ||
                                      _wcsicmp(value.c_str(), L"1") == 0);
            } else {
                data_.*d.strField = value;
            }
            break;
        }
        pos = tagEnd;
    }
    delete[] buf;
    return true;
}

void DuelBotConfig::PrintAll() const {
    for (int i = 0; i < kDefCount; ++i) {
        const Def& d = kDefs[i];
        if (d.kind == GROUP) {
            blood::LogWrite(1, kSourceFile, d.line, L"[%s], ==== %s ====", L"config", d.name);
        } else if (d.kind == INTVAL) {
            blood::LogWrite(1, kSourceFile, d.line, L"[%s], %s : %I64d", L"config", d.name,
                            (long long)(data_.*d.intField));
        } else if (d.kind == BOOLVAL) {
            const wchar_t* v = (data_.*d.boolField) ? L"yes" : L"no";
            blood::LogWrite(1, kSourceFile, d.line, L"[%s], %s : %s", L"config", d.name, v);
        } else {
            const std::wstring& s = data_.*d.strField;
            blood::LogWrite(1, kSourceFile, d.line, L"[%s], %s : %s", L"config", d.name,
                            s.c_str() ? s.c_str() : L"");
        }
    }
}

} // namespace duelbot
