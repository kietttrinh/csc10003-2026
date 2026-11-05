#include "polynomial.h"

int main()
{  
    try
    {
        Polynomial a, b;
        std::cin >> a >> b;

        std::cout << "a = " << a << "\n"
                << "b = " << b << "\n";

        std::cout << "a degree = " << a.getDegree() << "\n";
        std::cout << "a's coef at degree 0 = " << a.getCoef(0) << "\n";
        std::cout << "Operation: \n";
        std::cout << "a + b: " << a + b << "\n"; 
        std::cout << "a - b: " << a - b << "\n"; 
        std::cout << "a * b: " << a * b << "\n";
        std::cout << "a < b: " << ((a < b) ? "true" : "false") << "\n";
        std::cout << "a > b: " << ((a > b) ? "true" : "false") << "\n";
        std::cout << "a <= b: " << ((a <= b) ? "true" : "false") << "\n";
        std::cout << "a >= b: " << ((a >= b) ? "true" : "false") << "\n";
        std::cout << "a == b: " << ((a == b) ? "true" : "false") << "\n";
        std::cout << "a != b: " << ((a != b) ? "true" : "false") << "\n";
        std::cout << "!a = " << !a << "\n";
        std::cout << "~a = " << ~a << "\n";
        std::cout << "b = " << b << "; b = a -> b = " << (b = a) << "\n";
    }
    catch (const std::exception &e)
    {   
        std::cerr << e.what() << "\n";
    }

    return 0;
}