#include "array.h"

bool asc(int a, int b) { return a < b; }

int main()
{
    try
    {
        Array a;
        a.input();
        a.output();

        std::cout << "size = " << a.getSize() << "; e[0] = " << a.getElement(0) << "\n";
        
        a.setSize(4); a.setElement(10, 3);
        std::cout << "size = " << a.getSize() << "; e[3] = " << a.getElement(3) << "\n";

        std::cout << "Index = " << a.find(10) << "\n";

        a.sort(asc);
        a.output();

        a.getElement(10);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    return 0;
}