#ifndef TOKENIZER_H
#define TOKENIZER_H

#include <vector>
#include <iostream>
#include <string>

class Tokenizer 
{
public:
    static std::vector<std::string> Parse(const std::string& line, const std::string& seperator)
    {
        std::vector<std::string> tokens;

        int startPos = 0;
        size_t foundPos = line.find(seperator, startPos);

        while (foundPos != std::string::npos)
        {
            int count = foundPos - startPos;
            std::string token = line.substr(startPos, count);
            tokens.push_back(token);

            startPos = foundPos + seperator.length();

            foundPos = line.find(seperator, startPos);
        }

        // last element
        int count = line.length() - startPos;
        std::string token = line.substr(startPos, count);
        tokens.push_back(token);

        return tokens;
    }
};

#endif //TOKENIZER_H
