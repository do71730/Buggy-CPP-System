//File: Connection.h
#pragma once

#include <string>

class Connection
{
public:
    Connection(int fd);
    ~Connection();

    void send(const std::string& data);
    std::string receive();

    int getFd();

private:
    int fd;
    char* buffer;
};