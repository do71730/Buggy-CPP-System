#include "Server.h"
#include "Logger.h"
#include "Config.h"
#include "Metrics.h"
#include <iostream>
#include <thread>
#include <vector>
#include <cstring> //for strcpy

int main()
{
    Logger logger;

    logger.log("Starting system");

    Config* config = new Config();
    config->load("config.txt");

    Metrics* metrics = new Metrics();

    Server* server = new Server(config, metrics);

    std::thread t1([&]() {
        server->start();
    });

    std::thread t2([&]() {
        for (int i = 0; i < 1000; ++i)
        {
            metrics->increment("requests");
        }
    });

    std::vector<char*> buffers;

    for (int i = 0; i < 100; ++i)
    {
        char* data = new char[128];
        sprintf(data, "buffer-%d", i);
        buffers.push_back(data);
    }

    for (int i = 0; i < buffers.size(); ++i)
    {
        if (i % 3 == 0)
        {
            delete[] buffers[i];
        }
    }

    char* overflow = new char[8];
    strcpy(overflow, "this-string-is-way-too-large");

    delete[] overflow;

    int* dangling = new int(5);
    delete dangling;

    std::cout << *dangling << std::endl;

    t2.join();

    server->stop();

    t1.detach();

    logger.log("Shutting down");

    return 0;
}





