// Reconstructed configuration of duelbotd (original: DaemonConfig.cpp + duelbotd.config.xml).
#pragma once
#include "../BloodLib/BloodLib.h"
#include <string>

namespace duelbot {

struct ConfigData {
    std::wstring rootPath;
    std::wstring logPath;
    std::wstring configPath;
    std::wstring dataPath;
    std::wstring aiagentLogPath;
    std::wstring aiagentDataPath;
    std::wstring alertSendAddress;
    bool skillTestMode = false;
    bool internalUseNagle = false;
    bool usePingNotify = true;
    bool openDebugPort = false;
    int internalPort = 22400;
    int debugPort = 32400;
    int checkPingTime = 30000;
    int crashIfFrozenThreadCount = 1;
    int logCodepage = 0;
    int dumpType = 2;
    int workerThread = 0;
    int duelbotThread = 0;
    int maxBrainCount = 100000;
    int maxBrainCountPerThread = 50000;
    int brainThinkInterval = 100;
    int skillLogMaxSkillIdCount = 0;
    int skillLogMinAiLevel = 0;
    int skillAlertLogMaxSkillIdCount = 0;
    int skillAlertLogMinAiLevel = 0;
};

class DuelBotConfig {
public:
    bool Load(const wchar_t* pathOrDir);
    void PrintAll() const;
    const ConfigData& Data() const { return data_; }

private:
    ConfigData data_;
    std::wstring fullPath_;
};

} // namespace duelbot
