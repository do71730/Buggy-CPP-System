#include "DataStore.h"
#include <iostream>

DataStore::DataStore()
{
    data = new std::vector<std::string>();
}

DataStore::~DataStore()
{
}

void DataStore::add(const std::string& value)
{
    data->push_back(value);
}

std::string DataStore::get(int index)
{
    return data->at(index);
}

void DataStore::clear()
{
    data->clear();
}