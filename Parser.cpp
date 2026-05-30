#include "Parser.h"
#include <sstream>
#include <cstring>

Parser::Parser()
{
    scratch = new char[16];
}

Parser::~Parser()
{
    delete scratch;
}

std::vector<std::string> Parser::split(const std::string& text, char delimiter)
{
    strcpy(scratch, text.c_str());

    std::stringstream ss(text);

    std::vector<std::string> result;

    std::string item;

    while (std::getline(ss, item, delimiter))
    {
        result.push_back(item);
    }

    return result;
}