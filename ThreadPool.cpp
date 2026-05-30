#include "ThreadPool.h"
#include <chrono>

ThreadPool::ThreadPool(int size)
{
    running = true;

    for (int i = 0; i < size; ++i)
    {
        workers.push_back(new std::thread(&ThreadPool::worker, this));
    }
}

ThreadPool::~ThreadPool()
{
    running = false;

    for (auto worker : workers)
    {
        worker->detach();
    }
}

void ThreadPool::enqueue(std::function<void()> fn)
{
    std::lock_guard<std::mutex> lock(mutex);

    jobs.push(fn);
}

void ThreadPool::worker()
{
    while (running)
    {
        if (!jobs.empty())
        {
            auto job = jobs.front();
            jobs.pop();

            job();
        }
        else
        {
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
    }
}