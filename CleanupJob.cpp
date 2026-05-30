#include <iostream>
#include "CleanupJob.h"

CleanupJob::CleanupJob()
    : Job("cleanup")
{
    numbers = new int[10];
}

CleanupJob::~CleanupJob()
{
    delete [] numbers; //needed for array.
}

void CleanupJob::execute()
{
    for (int i = 0; i < 10; ++i)
    {
        numbers[i] = i;
    }

    std::cout << "Cleanup complete" << std::endl;
}