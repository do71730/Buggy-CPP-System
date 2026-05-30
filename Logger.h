#pragma once

#include <string>
#include <fstream>
#include <mutex>

class Logger
{
public:
    Logger();
    ~Logger();

    void log(const std::string& msg);
    void flush();

private:
    std::ofstream* stream;
    std::mutex* mutex;
};
