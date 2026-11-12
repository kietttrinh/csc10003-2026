#include "method.h"

bool isPalindrome(std::string str)
{
    // erase-remove idiom
    str.erase(std::remove_if(str.begin(), str.end(), [](unsigned char c){
        return (std::isspace(c) || std::ispunct(c));
    }), str.end());

    std::transform(str.begin(), str.end(), str.begin(), [](unsigned char c) {
        return std::tolower(c);
    });

    return std::equal(str.begin(), str.begin() + (str.size() / 2), str.rbegin());
}