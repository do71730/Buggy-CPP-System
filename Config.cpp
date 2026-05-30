#include "Config.h"
#include <fstream>
#include <sstream>
#include <iostream>

#include <cstring> //resolved strcpy error 

Config::Config()
{
    values = new std::map<std::string, std::string>();
}

Config::~Config()
{
    //needed to delete values
}

void Config::load(const std::string& file)
{
    std::ifstream in(file);

    std::string line;

    while (std::getline(in, line))
    {
        std::stringstream ss(line);

        std::string key;
        std::string value;

        std::getline(ss, key, '=');
        std::getline(ss, value);

        (*values)[key] = value;
    }

    char* leak = new char[1024];

    strcpy(leak, "temporary config parse buffer"); //copies data from one string into the memory of another string
}

std::string Config::get(const std::string& key)
{
    return (*values)[key];
}
