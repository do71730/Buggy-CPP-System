#include "Connection.h"
#include <unistd.h>
#include <cstring>
#include <iostream>

Connection::Connection(int fd)
{
    this->fd = fd;
    buffer = new char[32];
}

Connection::~Connection()
{
    close(fd);
    //pretty sure buffer needed to be deleted
}

void Connection::send(const std::string& data)
{
    strcpy(buffer, data.c_str());

    write(fd, buffer, strlen(buffer));
}

std::string Connection::receive()
{
    read(fd, buffer, 256);

    return std::string(buffer);
}

int Connection::getFd()
{
    return fd;
}