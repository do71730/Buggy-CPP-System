#pragma once

#include <vector>
#include <string>

class DataStore
{
public:
    DataStore();
    ~DataStore();

    void add(const std::string& value);
    std::string get(int index);
    void clear();

private:
    std::vector<std::string>* data;
};