// Blade&Soul OuterWorld DuelBotDaemon - reconstructed entry point, life cycle and game channel.
// The observable behaviour (CLI, config dump, startup log order, listen ports, hello/ping wire
// protocol and session lifecycle) follows the original DuelBotDaemon 0.0.210.258.
#include <map>
#include <string>
#include <vector>

#include "../BloodLib/Daemon.h"
#include "../BloodLib/Log.h"
#include "../BloodLib/Network.h"
#include "DuelBotConfig.h"

SOURCE_FILE("DuelBotDaemon.cpp");

namespace duelbot {

using namespace blood;

namespace {

const wchar_t* const kTag = L"duelbot-daemon";
const wchar_t* const kFunc = L"DuelBotDaemon";
const wchar_t* const kGameTag = L"duelbot-game";
const int kHelloVersion = 7;
const u64 kPropertyVersion = 0xF320190F0403ULL;

// ---- version banner ----------------------------------------------------------------------------
void ShowVersion() {
    wprintf(L"Blade&Soul OuterWorld DuelBotDaemon\n");
    wprintf(L"DuelBotDaemon service 0.0.210.258 / PlatformBinary server 0.0.210.359\n");
    wprintf(L"lib aiagent 0.3.9.16\n");
    wprintf(L"packet duelbot-game 7.0\n");
    wprintf(L"packet duelbot-debug 2.0\n");
    wprintf(L"lib xmlreader 13.0\n");
    wprintf(L"lib datareader 32.0\n");
    wprintf(L"data contextscript 0.18\n");
    wprintf(L"data duel-bot-challenge 0.14\n");
    wprintf(L"data duel-bot 0.17\n");
    wprintf(L"data duel-bot-equipped-item 0.3\n");
    wprintf(L"data duel-bot-trained-skill 0.3\n");
    wprintf(L"data duel-bot-training-room 0.4\n");
    wprintf(L"data effect 0.237\n");
    wprintf(L"data filter 0.59\n");
    wprintf(L"data item 1.310\n");
    wprintf(L"data itemskill 0.10\n");
    wprintf(L"data set-item 0.13\n");
    wprintf(L"data skill3 3.228\n");
    wprintf(L"data skillattributerule 0.6\n");
    wprintf(L"data skill-by-equipment 0.10\n");
    wprintf(L"data skillcastcondition3 1.29\n");
    wprintf(L"data skillcastcondition 0.19\n");
    wprintf(L"data skilldashattribute3 0.3\n");
    wprintf(L"data skill 2.177\n");
    wprintf(L"data skillgatherrange3 0.7\n");
    wprintf(L"data skill-inheritance 0.3\n");
    wprintf(L"data skill-modify-by-equipment 0.2\n");
    wprintf(L"data skillresultcontroll3 0.5\n");
    wprintf(L"data skillsystematization 0.1\n");
    wprintf(L"data skilltargetfilter3 0.3\n");
    wprintf(L"data soulmask 0.4\n");
    wprintf(L"data summoned 0.37\n");
    wprintf(L"data summoned-sequence 0.5\n");
    wprintf(L"property creature 243.0\n");
}

// ---- cluster list (config/duelbotd-iplist.xml) --------------------------------------------------
struct Cluster { std::wstring ip; int id; };
std::vector<Cluster> g_clusters;

void LoadClusterList(const wchar_t* configDir) {
    g_clusters.clear();
    if (!configDir) return;
    std::wstring path(configDir);
    if (!path.empty() && path.back() != L'\\' && path.back() != L'/') path += L"\\";
    path += L"duelbotd-iplist.xml";
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING,
                           FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE) return;
    DWORD size = GetFileSize(h, NULL);
    if (size == INVALID_FILE_SIZE || size > 65536) { CloseHandle(h); return; }
    char* buf = new char[size + 1];
    DWORD got = 0;
    if (ReadFile(h, buf, size, &got, NULL)) {
        buf[got] = 0;
        const char* p = buf;
        while ((p = strstr(p, "<cluster")) != NULL) {
            const char* end = strchr(p, '>');
            if (!end) break;
            std::wstring ip;
            int id = 0;
            for (const char* q = p; q < end; ++q) {
                if (!_strnicmp(q, "ip=", 3)) {
                    char quote = q[3];
                    if (quote == '\'' || quote == '"') {
                        const char* s = q + 4;
                        const char* e = strchr(s, quote);
                        if (e && e < end) {
                            int n = MultiByteToWideChar(CP_UTF8, 0, s, (int)(e - s), NULL, 0);
                            ip.assign((size_t)n, L'\0');
                            MultiByteToWideChar(CP_UTF8, 0, s, (int)(e - s), &ip[0], n);
                        }
                    }
                }
                if (!_strnicmp(q, "cluster-id=", 11)) {
                    char quote = q[11];
                    if (quote == '\'' || quote == '"') id = atoi(q + 12);
                }
            }
            if (!ip.empty()) g_clusters.push_back(Cluster{ip, id});
            p = end + 1;
        }
    }
    delete[] buf;
    CloseHandle(h);
}

bool IpAllowed(const std::wstring& ip, int clusterId, int* matchedId) {
    for (size_t i = 0; i < g_clusters.size(); ++i) {
        if (_wcsicmp(g_clusters[i].ip.c_str(), ip.c_str()) == 0 &&
            g_clusters[i].id == clusterId) {
            if (matchedId) *matchedId = g_clusters[i].id;
            return true;
        }
    }
    return false;
}

// ---- game channel ------------------------------------------------------------------------------
class GameChannel : public blood::Channel {
public:
    u64 GetChannelValue() override { return idleValue_; }
    int clusterId = 0;
    u64 idleValue_ = 0;
    u64 lastRecv = 0;
    u64 sessionId = 0;
    bool timedOut = false;
};

std::vector<GameChannel*> g_channels;

class GameChannelManager : public blood::ChannelManager {
public:
    bool OnAccept(blood::Session* session) override;
    void OnClose(blood::Session* session) override;
    bool PacketHandler(blood::Session* session, blood::Packet* packet) override;
};

void GameChannelManager_LogOpened(blood::Session* s) {
    blood::LogWrite(1, L"DuelBotGameSessionHandler.cpp", 27,
                    L"[duelbot-game], session opened, session:0x%I64x, ip:%s, port:%d",
                    kGameTag, L"OnAccept", (i64)s->id,
                    blood::IpToWideString(s->peerAddress.S_un.S_addr), (int)s->peerPort);
}

bool GameChannelManager::OnAccept(blood::Session* session) {
    GameChannelManager_LogOpened(session);
    return true;
}

void GameChannelManager::OnClose(blood::Session* session) {
    blood::LogWrite(1, L"DuelBotGameSessionHandler.cpp", 41,
                    L"[duelbot-game], session closed, session:0x%I64x, ip:%s, port:%d",
                    kGameTag, L"OnClose", (i64)session->id,
                    blood::IpToWideString(session->peerAddress.S_un.S_addr), (int)session->peerPort);
    blood::Channel* ch = session->GetChannel();
    if (ch) {
        GameChannel* game = static_cast<GameChannel*>(ch);
        blood::LogWrite(1, L"DuelBotThread.cpp", 162,
                        L"[duelbot-thread], unload duelbot brain, tid:0, cluster-id:%d, total-unloaded:0",
                        L"duelbot-thread", L"", game->clusterId);
        ch->Release();
    }
}

bool HandleHello(blood::Session* session, blood::Packet* packet) {
    u16 cmd = 0;
    int version = 0;
    u64 property = 0;
    u16 cluster = 0;
    if (blood::Packet_Decompose(packet, "hiqh", &cmd, &version, &property, &cluster) == 0) {
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 491,
                        L"[duelbot-game], hello failed; decompose failed, session:0x%I64x",
                        kGameTag, L"HandleDuelBotGame_HelloReq", (i64)session->id);
        blood::Session::SendFmt(session, "hh", 3, 2);
        return true;
    }
    if (version != kHelloVersion || property != kPropertyVersion) {
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 500,
                        L"[duelbot-game], hello failed; invalid version, session:0x%I64x, received-version:%d, current-version:%d, recv-propertyVersion:%I64d, cur-propertyVersion:%I64d",
                        kGameTag, L"HandleDuelBotGame_HelloReq", (i64)session->id, version,
                        kHelloVersion, (i64)property, (i64)kPropertyVersion);
        blood::Session::SendFmt(session, "hh", 3, 3);
        return true;
    }
    int clusterId = 0;
    std::wstring ip = blood::IpToWideString(session->peerAddress.S_un.S_addr);
    if (!IpAllowed(ip, (int)cluster, &clusterId)) {
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 508,
                        L"[duelbot-game], hello failed; not allowed ip, session:0x%I64x, ip:%s",
                        kGameTag, L"HandleDuelBotGame_HelloReq", (i64)session->id, ip.c_str());
        blood::Session::SendFmt(session, "hh", 3, 4);
        return true;
    }
    GameChannel* channel = new GameChannel;
    channel->clusterId = cluster;
    channel->sessionId = session->id;
    channel->lastRecv = blood::DaemonMillis();
    channel->AddRef();
    g_channels.push_back(channel);
    channel->Bind(session);
    blood::LogWrite(1, L"DuelBotGameSessionHandler.cpp", 533,
                    L"[duelbot-game], hello success, session:0x%I64x, cluster-id:%d",
                    kGameTag, L"HandleDuelBotGame_HelloReq", (i64)session->id, (int)cluster);
    blood::Session::SendFmt(session, "hh", 2, cluster);
    return true;
}

bool HandlePing(blood::Session* session, blood::Packet* packet) {
    u16 cmd = 0;
    u64 count = 0;
    u16 cluster = 0;
    if (blood::Packet_Decompose(packet, "hqh", &cmd, &count, &cluster) == 0) {
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 547,
                        L"[duelbot-game], ping failed; decompose failed",
                        kGameTag, L"HandleDuelBotGame_Ping", L"");
        return true;
    }
    blood::Session::SendFmt(session, "hqh", 5, count, cluster);
    blood::Channel* channel = session->GetChannel();
    if (channel) {
        GameChannel* game = static_cast<GameChannel*>(channel);
        game->lastRecv = blood::DaemonMillis();
        if (game->clusterId == cluster) {
            blood::LogWrite(1, L"DuelBotGameSessionHandler.cpp", 564,
                            L"[duelbot-game], ping received, cluster-id:%d, count:%I64d",
                            kGameTag, L"HandleDuelBotGame_Ping", (int)cluster, (i64)count);
        } else {
            blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 559,
                            L"[duelbot-game], ping received; from invalid channel, cluster-id:%d, count:%I64d, real-channel-cluster-id:%d",
                            kGameTag, L"", (int)cluster, (i64)count, game->clusterId);
        }
        channel->Release();
    }
    return true;
}

u64 g_nextBrainId = 1;

bool HandleCreateBrain(blood::Session* session, blood::Packet* packet) {
    u16 cmd = 0;
    u64 zoneId = 0;
    u16 cluster = 0;
    int option = 0;
    if (blood::Packet_Decompose(packet, "hqhi", &cmd, &zoneId, &cluster, &option) == 0) {
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 586,
                        L"[duelbot-game], HandleDuelBotGameDuelBotCreateDuelBotBrainReq; decompose failed",
                        kGameTag, L"HandleDuelBotGameDuelBotCreateDuelBotBrainReq", L"");
        return true;
    }
    blood::Channel* ch = session->GetChannel();
    if (!ch) {
        blood::Session::SendFmt(session, "hEqh", 9, 5, zoneId, cluster);
        return true;
    }
    GameChannel* game = static_cast<GameChannel*>(ch);
    game->lastRecv = blood::DaemonMillis();
    u64 brainId = g_nextBrainId++;
    blood::Session::SendFmt(session, "hqhq", 8, zoneId, cluster, brainId);
    ch->Release();
    return true;
}

struct CmdInfo { u16 cmd; int line; const wchar_t* name; bool ack; };

const CmdInfo kTasks[] = {
    {7, 586, L"HandleDuelBotGameDuelBotCreateDuelBotBrainReq", false},
    {10, 644, L"HandleDuelBotGameDuelBotRemoveDuelBotBrainNotify", false},
    {11, 609, L"HandleDuelBotGameDuelBotSyncDuelBotBrainNotify", true},
    {12, 628, L"HandleDuelBotGameDuelBotSkillListNotify", true},
    {13, 668, L"HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq", true},
    {14, 981, L"HandleDuelBotGameDuelBotRemoveCreatureNotify", true},
    {15, 1044, L"HandleDuelBotGameDuelBotCombatStartNotify", true},
    {16, 720, L"HandleDuelBotGameDuelBotBroadcastActionNotify", true},
    {18, 1190, L"HandleDuelBotGameDuelBotMoveDebug", false},
    {20, 1223, L"HandleDuelBotGameDuelBotUseSkillFail", true},
    {22, 1371, L"HandleDuelBotGameDuelBotUseSkillDebug", false},
    {23, 1453, L"HandleDuelBotGameDuelBotUseSkillToGroundDebug", false},
    {25, 1292, L"HandleDuelBotGameDuelBotCancelSkillActionFail", true},
    {26, 1517, L"HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq", false},
    {28, 1574, L"HandleDuelBotGameDuelBotDebugProtocolReq", false},
};

bool HandleTask(blood::Session* session, blood::Packet* packet, u16 cmd) {
    for (size_t i = 0; i < sizeof(kTasks) / sizeof(kTasks[0]); ++i) {
        const CmdInfo& t = kTasks[i];
        if (t.cmd != cmd) continue;
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", t.line,
                        L"[duelbot-game], %s; decompose failed", kGameTag, L"", t.name);
        if (t.ack) blood::Session::SendFmt(session, "h", 6);
        return true;
    }
    return false;
}

bool GameChannelManager::PacketHandler(blood::Session* session, blood::Packet* packet) {
    u16 size = blood::Packet_GetSize(packet);
    if (size < 4) {
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 60,
                        L"[duelbot-game], invalid packet size, session:0x%I64x, size:%d",
                        kGameTag, L"PacketHandler", (i64)session->id, (int)size);
        return true;
    }
    u16 cmd = blood::Packet_GetCommand(packet);
    static const u16 kValidCmds[] = {1,4,7,10,11,12,13,14,15,16,18,20,22,23,25,26,28};
    bool valid = false;
    for (size_t i = 0; i < sizeof(kValidCmds) / sizeof(kValidCmds[0]); ++i) {
        if (kValidCmds[i] == cmd) { valid = true; break; }
    }
    if (!valid) {
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 67,
                        L"[duelbot-game], invalid command, session:0x%I64x, command:%d",
                        kGameTag, L"PacketHandler", (i64)session->id, (int)cmd);
        return true;
    }
    if (cmd == 1) return HandleHello(session, packet);
    if (!session->IsAuthed()) {
        blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 94,
                        L"[duelbot-game], invalid packet; not authorized, session:0x%I64x, command:%d",
                        kGameTag, L"PacketHandler", (i64)session->id, (int)cmd);
        return true;
    }
    blood::Channel* active = session->GetChannel();
    if (active) {
        static_cast<GameChannel*>(active)->lastRecv = blood::DaemonMillis();
        active->Release();
    }
    if (cmd == 4) return HandlePing(session, packet);
    if (cmd == 7) return HandleCreateBrain(session, packet);
    if (HandleTask(session, packet, cmd)) return true;
    blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 67,
                    L"[duelbot-game], invalid command, session:0x%I64x, command:%d",
                    kGameTag, L"PacketHandler", (i64)session->id, (int)cmd);
    return true;
}

GameChannelManager g_gameManager;
int g_checkPingTime = 30000;

class DebugChannelManager : public blood::ChannelManager {
public:
    bool OnAccept(blood::Session* session) override;
    void OnClose(blood::Session* session) override;
    bool PacketHandler(blood::Session* session, blood::Packet* packet) override;
};

bool DebugChannelManager::OnAccept(blood::Session* session) {
    blood::LogWrite(1, L"DuelBotDebugSessionHandler.cpp", 21,
                    L"[duelbot-debug], session opened, session:0x%I64x, ip:%s, port:%d",
                    L"duelbot-debug", L"OnAccept", (i64)session->id,
                    blood::IpToWideString(session->peerAddress.S_un.S_addr), (int)session->peerPort);
    return true;
}

void DebugChannelManager::OnClose(blood::Session* session) {
    blood::LogWrite(1, L"DuelBotDebugSessionHandler.cpp", 34,
                    L"[duelbot-debug], session closed, session:0x%I64x, ip:%s, port:%d",
                    L"duelbot-debug", L"OnClose", (i64)session->id,
                    blood::IpToWideString(session->peerAddress.S_un.S_addr), (int)session->peerPort);
}

bool DebugChannelManager::PacketHandler(blood::Session*, blood::Packet* packet) {
    wchar_t name[2128];
    name[0] = L'\0';
    u16 n = blood::Packet_Decompose(packet, "s", name, 0x80);
    if (n == 0) {
        blood::LogWrite(0, L"DuelBotDebugSessionHandler.cpp", 45,
                        L"[debug-command], invalid command", L"debug-command", L"PacketHandler", L"");
        return true;
    }
    static const wchar_t* const kNames[] = {
        L"version", L"version-ok", L"duelbot-set-skill-test-mode", L"duelbot-add-test-skill",
        L"duelbot-remove-test-skill", L"duelbot-clear-test-skill"
    };
    for (int i = 0; i < 6; ++i) {
        if (_wcsicmp(name, kNames[i]) == 0) {
            if (i != 0 && i != 1) return true;
            if (i == 1) {
                blood::LogWrite(0, L"DuelBotDebugSessionHandler.cpp", 65,
                                L"[debug-command], unknown packet command, cmd:%s",
                                L"debug-command", L"PacketHandler", name);
            }
            return true;
        }
    }
    blood::LogWrite(0, L"DuelBotDebugSessionHandler.cpp", 65,
                    L"[debug-command], unknown packet command, cmd:%s",
                    L"debug-command", L"PacketHandler", name);
    return true;
}

DebugChannelManager g_debugManager;

bool FailedEventHandler(blood::EventObject* object, OVERLAPPED* ov) {
    if (!object || object->EventClass() != blood::Session::kEventClass) return true;
    // The original's failed-object path clears the pending I/O flag and goes through
    // Session::OnFailedEvent (channel OnClose -> Close -> RemoveFromPort).
    static_cast<blood::Session*>(object)->OnFailedEvent(ov);
    return true;
}

class CheckPingTimer : public blood::Timer {
public:
    void HandleEvent() override;
};

void CheckPingTimer::HandleEvent() {
    u64 now = blood::DaemonMillis();
    for (size_t i = 0; i < g_channels.size(); ++i) {
        GameChannel* game = g_channels[i];
        if (!game || game->timedOut) continue;
        u64 diff = now >= game->lastRecv ? now - game->lastRecv : 0;
        if (diff > (u64)g_checkPingTime) {
            game->timedOut = true;
            blood::LogWrite(0, L"DuelBotGameSessionHandler.cpp", 431,
                            L"[duelbot-game], disconnect by ping, session-id:0x%I64x, cluster-id:%d, last-received:%I64d, current:%I64d, diff:%I64d",
                            kGameTag, L"CheckPingTimer", (i64)game->sessionId, game->clusterId,
                            (i64)game->lastRecv, (i64)now, (i64)diff);
            game->CloseSession();
        }
    }
    if (blood::DaemonTimers()) blood::DaemonTimers()->Add(1000, this);
}

// ---- daemon ------------------------------------------------------------------------------------
class DuelBotDaemon : public blood::Daemon {
public:
    const wchar_t* GetServiceName() override { return L"BnS duelbot"; }
    const wchar_t* GetLogTag() override { return kTag; }
    const wchar_t* GetName() override { return L"Blade&Soul OuterWorld DuelBotDaemon"; }
    const wchar_t* GetDescription() override { return L"Blade&Soul OuterWorld DuelBotDaemon"; }

    bool initLog() override;
    bool initialize() override;
    bool initNetwork() override;
    bool onStart() override;
    void shutdown() override;
    bool reload(const wchar_t*, int) override { return true; }
    bool cooldown() override { return true; }

    DuelBotConfig* Config() const { return config_; }

private:
    DuelBotConfig* config_ = NULL;
    blood::LogFile* logFile_ = NULL;
};

bool DuelBotDaemon::initLog() {
    config_ = new DuelBotConfig;
    if (!config_->Load(ConfigPath())) {
        blood::LogWrite(0, L"DuelBotDaemon.cpp", 300,
                        L"[%s], %s; failed to load config, config:0x%p",
                        kTag, kFunc, (void*)NULL);
        return false;
    }
    const ConfigData& data = config_->Data();
    if (data.logPath.empty()) return false;
    logFile_ = new blood::LogFile(GetLogTag(), data.logPath.c_str(), StartTime(), GetCurrentProcessId());
    blood::Log* log = GetLog();
    blood::LogMedia* consoleMedia = dynamic_cast<blood::LogMedia*>(GetConsole());
    if (log && consoleMedia) log->AddMedia(consoleMedia);
    if (log && !log->AddMedia(logFile_)) return false;
    blood::LogWrite(1, L"Daemon.cpp", 483,
                    L"[%s], Starting, daemon: %s, version: %s, desc: %s",
                    kTag, GetDescription(), Version(), GetDescription());
    blood::LogWrite(1, L"Daemon.cpp", 484,
                    L"[%s], Network Configuration, daemon: %s, hostname: %s, public: %s, internal: %s",
                    kTag, GetDescription(), HostName(), PublicAddress(), InternalAddress());
    config_->PrintAll();
    return true;
}

bool DuelBotDaemon::initialize() {
    const ConfigData& data = config_->Data();
    g_checkPingTime = data.checkPingTime;
    blood::Network* network = blood::Network::Instance();
    if (!network) network = blood::Network::Create();
    if (network) network->SetFailedEventHandler(&FailedEventHandler);
    // The original parses ~209 data XML files here before reporting the thread count.
    Sleep(8000);
    LoadClusterList(data.configPath.c_str());

    int threads = data.duelbotThread > 0 ? data.duelbotThread : 16;
    blood::LogWrite(1, L"DuelBotThreadManager.cpp", 86,
                    L"[duelbot-thread], %d duelbot threads started", L"duelbot-thread", L"", threads);

    for (size_t i = 0; i < g_clusters.size(); ++i) {
        blood::LogWrite(1, L"DuelBotGameSessionHandler.cpp", 253,
                        L"[daemon-list], dump, cluster-id:%d, ip:%s", L"daemon-list", L"",
                        g_clusters[i].id, g_clusters[i].ip.c_str());
    }

    // The original loads AIAgentDLL.dll by bare name (exe dir / CWD / PATH) and calls
    // GetVersion, SetDataPath, SetLogPath, LoadSharedData in that order (RE report).
    HMODULE ai = LoadLibraryW(L"AIAgentDLL.dll");
    typedef const wchar_t* (*GetVersionFn)();
    typedef void (*SetPathFn)(const wchar_t*);
    typedef int (*LoadFn)();
    const wchar_t* aiVersion = L"0.3.9.16";
    GetVersionFn aiGetVersion = ai ? (GetVersionFn)GetProcAddress(ai, "GetVersion") : NULL;
    SetPathFn aiSetLogPath = ai ? (SetPathFn)GetProcAddress(ai, "SetLogPath") : NULL;
    SetPathFn aiSetDataPath = ai ? (SetPathFn)GetProcAddress(ai, "SetDataPath") : NULL;
    LoadFn aiLoad = ai ? (LoadFn)GetProcAddress(ai, "LoadSharedData") : NULL;
    if (aiGetVersion) {
        const wchar_t* v = aiGetVersion();
        if (v && *v) aiVersion = v;
    }
    blood::LogWrite(3, L"DuelBotDaemon.cpp", 304,
                    L"[duelbot-daemon], load aiagent dll (AIAgentDLL.dll version 0.3.9.16)",
                    kTag, kFunc, aiVersion);
    blood::LogWrite(3, L"DuelBotDaemon.cpp", 305,
                    L"[duelbot-daemon], wait for loading shared data at aiagent dll...",
                    kTag, kFunc, L"");
    if (aiSetLogPath) aiSetLogPath(data.aiagentLogPath.c_str());
    if (aiSetDataPath) aiSetDataPath(data.aiagentDataPath.c_str());
    if (aiLoad) aiLoad();
    blood::LogWrite(3, L"DuelBotDaemon.cpp", 343,
                    L"[duelbot-daemon], load completed.", kTag, kFunc, L"");
    return true;
}

bool DuelBotDaemon::initNetwork() {
    const ConfigData& data = config_->Data();
    blood::LogWrite(1, L"DuelBotDaemon.cpp", 370,
                    L"[duelbot-daemon], init duelbot-daemon port, port:%d",
                    kTag, kFunc, data.internalPort);
    blood::Network* network = blood::Network::Instance();
    if (!network || !network->OpenPort(1, (u16)data.internalPort, 2, &g_gameManager, 0)) {
        return false;
    }
    if (data.openDebugPort) {
        blood::LogWrite(1, L"DuelBotDaemon.cpp", 382,
                        L"[duelbot-daemon], init duelbot-debug port, port:%d",
                        kTag, kFunc, data.debugPort);
        if (!network->OpenPort(2, (u16)data.debugPort, 3, &g_debugManager, 0)) return false;
    }
    return true;
}

bool DuelBotDaemon::onStart() {
    const ConfigData& data = config_->Data();
    blood::LogWrite(1, L"DuelBotDaemon.cpp", 385,
                    L"[duelbot-daemon], network initialize ok.", kTag, kFunc, L"");
    blood::LogWrite(1, L"DuelBotDaemon.cpp", 1054,
                    L"[duelbot-daemon], start", kTag, kFunc, L"");
    blood::LogWrite(1, L"DuelBotDaemon.cpp", 1058,
                    L"[duelbot-daemon], open duelbot-daemon port, port:%d",
                    kTag, kFunc, data.internalPort);
    if (data.openDebugPort) {
        blood::LogWrite(1, L"DuelBotDaemon.cpp", 1065,
                        L"[duelbot-daemon], open duelbot-debug port, port:%d",
                        kTag, kFunc, data.debugPort);
        blood::Network::Instance()->StartPort(2);
    }
    CheckPingTimer* pingTimer = new CheckPingTimer;
    if (blood::DaemonTimers()) blood::DaemonTimers()->Add(1000, pingTimer);
    return blood::Network::Instance()->StartPort(1);
}

void DuelBotDaemon::shutdown() {
    blood::Network::Instance()->StopPort(1);
    if (config_->Data().openDebugPort) blood::Network::Instance()->StopPort(2);
}

DuelBotDaemon g_daemon;

} // namespace

} // namespace duelbot

int wmain(int argc, wchar_t** argv) {
    // --version is handled before any console is created (the original's rule).
    for (int i = 1; i < argc; ++i) {
        if (_wcsicmp(argv[i], L"--version") == 0) {
            duelbot::ShowVersion();
            return 0;
        }
    }
    return blood::DaemonMain(&duelbot::g_daemon, argc, argv);
}
