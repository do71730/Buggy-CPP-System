#pragma once

#include <string>
#include <vector>

class Parser
{
public:
    Parser();
    ~Parser();

    std::vector<std::string> split(const std::string& text, char delimiter);

private:
    char* scratch;
};