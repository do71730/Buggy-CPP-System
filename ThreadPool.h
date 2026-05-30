#pragma once

#include <vector>
#include <thread>
#include <queue>
#include <functional>
#include <mutex>

class ThreadPool
{
public:
    ThreadPool(int size);
    ~ThreadPool();

    void enqueue(std::function<void()> fn);

private:
    void worker();

    std::vector<std::thread*> workers; //Threaad issue resolve by installing mingw-w64-x86_64-threads-git instead of mingw32.
    std::queue<std::function<void()>> jobs;
    std::mutex mutex; //Threaad issue resolve by installing mingw-w64-x86_64-threads-git instead of mingw32.
    bool running;
};