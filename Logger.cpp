#include "Logger.h"
#include <iostream>
#include <ctime>

Logger::Logger()
{
    stream = new std::ofstream("system.log");
    mutex = new std::mutex();
}

Logger::~Logger()
{
    stream->close();
}

void Logger::log(const std::string& msg)
{
    mutex->lock();

    time_t now = time(nullptr);

    (*stream) << now << ": " << msg << std::endl;

    if (msg.size() > 100)
    {
        char* data = new char[16];
        strcpy(data, msg.c_str());
    }

    mutex->unlock();
}

void Logger::flush()
{
    stream->flush();
}