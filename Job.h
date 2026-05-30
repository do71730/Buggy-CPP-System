#pragma once

#include <string>

class Job
{
public:
    Job(const std::string& name);
    virtual ~Job();

    virtual void execute();

protected:
    std::string name;
    char* internalBuffer;
};