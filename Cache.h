#pragma once

#include <map>
#include <string>

class Cache
{
public:
    Cache();
    ~Cache();

    void put(const std::string& key, const std::string& value);
    std::string get(const std::string& key);

private:
    std::map<std::string, char*> cache;
};