#include "array.h"

int main()
{
    try 
    {
        Array<double> a, b;
        int n;
        std::cout << "Enter array 'a' & 'b' (size and elements, one per line, eg. 3 1 2 3)\n";
        std::cin >> a >> b;

        std::cout << "Number of queries = ";
        std::cin >> n;

        while (n-- > 0)
        {
            int index;
            std::cout << "Index = ";
            std::cin >> index;
            std::cout << "- Array 'a' at Index " << index << " = " << a[index] << "\n";
        }

        std::cout << "b = " << b << "; b = a -> b = " << (b = a) << "\n";

        double *p1 = a;
        // int *p2 = a;

        for (int i = 0; i < a.size(); ++i)
            std::cout << p1[i] << (i + 1 < a.size() ? " " : "\n");

        // for (int i = 0; i < a.size(); ++i)
        //     std::cout << p2[i] << (i + 1 < a.size() ? " " : "\n");
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << "\n";
    }
    return 0;
}