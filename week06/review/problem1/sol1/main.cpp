#include "Matrix.h"

int main()
{
    Matrix<int> m1(4, 6); 
    std::cin >> m1;

    Matrix<int> m2 = m1;
    int max = m2.findMax();
    m2[2][3] = max;

    std::cout << m2;

    return 0;
}