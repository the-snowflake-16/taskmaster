#pragma once

#include <string>
#include <vector>
#include <sys/types.h>
#include "ProgramConfig.hpp"


enum class ProcessState {
   Stopped,
   Starting,
   Running,
   Backoff,
   Stopping,
   Exited,
   Fatal,
};

struct ProcessStatus
{
    std::string name;
    ProcessState processState = ProcessState::Stopped;
    pid_t pid = 0;
};

class Supervisor
{
public:
    bool start(const std::string& name);
    bool stop(const std::string& name);
    bool restart(const std::string& name);
    void shutdown();
    void reload(const std::vector<ProgramConfig>& configs);
    std::vector<ProcessStatus> status();
};