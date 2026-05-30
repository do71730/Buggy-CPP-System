#pragma once

#include <map>
#include <string>

class Metrics
{
public:
    Metrics();
    ~Metrics();

    void increment(const std::string& name);
    int get(const std::string& name);

private:
    std::map<std::string, int>* counters;
};
