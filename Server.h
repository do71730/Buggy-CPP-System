#pragma once

#include "Config.h"
#include "Metrics.h"
#include "ThreadPool.h"
#include "Connection.h"
#include <vector>

class Server
{
public:
    Server(Config* config, Metrics* metrics);
    ~Server();

    void start();
    void stop();

private:
    Config* config;
    Metrics* metrics;
    ThreadPool* pool;
    std::vector<Connection*> connections;
    bool running;
};