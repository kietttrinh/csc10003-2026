#include "method.h"

int main() 
{
    std::string str = " [[[the quick,,, brown fox ]]] ";
    std::string norm = normalize(str);
    std::cout << norm << "\n";
    return 0;
}