#pragma once 

#include <string>
#include <vector>
#include <map>
#include <sys/types.h>
#include <csignal>


enum class AutoRestart {
    Always,
    Never,
    Unexpected,
};

struct ProgramConfig
{
    std::string name;
    std::string cmd;
    std::string workingdir;
    std::string stdoutPath;
    std::string stderrPath;
    int starttime = 1;
    int stoptime = 10;
    int numprocs = 1;
    int startretries = 3;
    bool autostart = true;
    std::vector<int> exitcodes = {0};
    std::map<std::string, std::string> env;
    AutoRestart autoRestart = AutoRestart::Unexpected;
    int stopsignal = SIGTERM;
    mode_t umask = 022;
};

