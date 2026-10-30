#include "monomial.h"

int main()
{
    try 
    {
        Monomial a, b;
        std::cout << "Enter a and b (one per line, eg. 3x^4): \n";
        if (std::cin >> a >> b)
            std::cout << "a = " << a << "; b = " << b << "\n";
        else 
        {
            std::cout << "Invalid input!\n";
            return 1;
        }
    
        std::cout << "Operation: \n";
        std::cout << "a + b: " << a + b << "\n"; 
        std::cout << "a * b: " << a * b << "\n";
        std::cout << "a < b: " << ((a < b) ? "true" : "false") << "\n";
        std::cout << "a > b: " << ((a > b) ? "true" : "false") << "\n";
        std::cout << "a <= b: " << ((a <= b) ? "true" : "false") << "\n";
        std::cout << "a >= b: " << ((a >= b) ? "true" : "false") << "\n";
        std::cout << "a == b: " << ((a == b) ? "true" : "false") << "\n";
        std::cout << "a != b: " << ((a != b) ? "true" : "false") << "\n";
        std::cout << "a++ = " << a++ << "\n";
        std::cout << "++a = " << ++a << "\n";
        std::cout << "--a = " << --a << "\n";
        std::cout << "a-- = " << a-- << "\n"; 
        std::cout << "b = " << b << "; b = a -> b = " << (b = a) << "\n";
        std::cout << "!a = " << !a << "; a = " << a << "\n";
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << "\n";
    }

    return 0;
}