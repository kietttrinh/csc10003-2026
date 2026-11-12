#include "method.h"

int main() 
{
    srand(time(0));
    int n = 15; 
    std::vector<int> a = createVector(n);
    std::vector<int> b = createPrimeList(n);
    std::cout << "a[] = ";
    for (auto x : a)
        std::cout << x << " ";
 
    std::cout << "\nb[] = ";
    for (auto x : b)
        std::cout << x << " ";
    
    return 0;
}