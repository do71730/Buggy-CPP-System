
#include "Server.h"
#include "CleanupJob.h"
#include <iostream>
#include <thread>
#include <chrono>

Server::Server(Config* config, Metrics* metrics)
{
    this->config = config;
    this->metrics = metrics;

    pool = new ThreadPool(4);

    running = false;
}

Server::~Server()
{
    delete pool;
}

void Server::start()
{
    running = true;

    int counter = 0;

    while (running)
    {
        Connection* connection = new Connection(counter);

        connections.push_back(connection);

        pool->enqueue([=]() {
            CleanupJob* job = new CleanupJob();
            job->execute();
        });

        metrics->increment("connections");

        if (connections.size() > 50)
        {
            delete connections[0];
            connections.erase(connections.begin());
        }

        std::this_thread::sleep_for(std::chrono::milliseconds(10));

        counter++;
    }
}

void Server::stop()
{
    running = false;
}