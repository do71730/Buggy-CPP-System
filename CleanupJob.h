#pragma once

#include "Job.h"

class CleanupJob : public Job
{
public:
    CleanupJob();
    ~CleanupJob();

    void execute() override;

private:
    int* numbers;
};