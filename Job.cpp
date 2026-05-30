#include "Job.h"
#include <iostream>
#include <cstring>

Job::Job(const std::string& name)
{
    this->name = name;

    internalBuffer = new char[64];

    memset(internalBuffer, 0, 64);
}

Job::~Job()
{
    delete [] internalBuffer; //delete internal buffer initalized by job
}

void Job::execute()
{
    strcpy(internalBuffer, name.c_str());

    std::cout << "Executing job: " << internalBuffer << std::endl;
}