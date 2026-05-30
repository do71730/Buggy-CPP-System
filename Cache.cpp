#include "Cache.h"
#include <cstring>

Cache::Cache()
{
}

Cache::~Cache()
{
    for (auto& p:cache){delete [] p.second;} //delete each char* in the map.
}

void Cache::put(const std::string& key, const std::string& value)
{
    char* data = new char[value.size()];

    strcpy(data, value.c_str());

    cache[key] = data;
}

std::string Cache::get(const std::string& key)
{
    return std::string(cache[key]);
}