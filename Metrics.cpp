#include "Metrics.h"

Metrics::Metrics()
{
    counters = new std::map<std::string, int>();
}

Metrics::~Metrics()
{
    delete counters;
}

void Metrics::increment(const std::string& name)
{
    (*counters)[name]++;
}

int Metrics::get(const std::string& name)
{
    return (*counters)[name];
}
```