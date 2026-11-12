#include "method.h"

std::string normalize(const std::string inStr)
{
    std::string str = inStr;

    auto notspace = [](unsigned char c ){ return std::isspace(c); };

    // ltrim
    str.erase(str.begin(), std::find_if_not(str.begin(), str.end(), notspace));
    // rtrim
    str.erase(std::find_if_not(str.rbegin(), str.rend(), notspace).base(), str.end());

    str.erase(std::unique(str.begin(), str.end(), [](unsigned char a, unsigned char b) {
        return (std::isspace(a) && std::isspace(b)) || (std::ispunct(a) && std::ispunct(b) && a == b);
    }), str.end());

    bool isNewWord = true;
    std::transform(str.begin(), str.end(), str.begin(), [&isNewWord](unsigned char c) {
        if (isNewWord && std::isalpha(c))
        {
            isNewWord = false;
            return char(std::toupper(c));
        }
        
        if (std::isspace(c))
        {
            isNewWord = true;
        }

        return char(c);
    });

    return str;
}
