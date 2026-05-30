#pragma once

#include <string>
#include <map>

class Config
{
public:
    Config();
    ~Config();

    void load(const std::string& file);
    std::string get(const std::string& key);

private:
    std::map<std::string, std::string>* values;
};
