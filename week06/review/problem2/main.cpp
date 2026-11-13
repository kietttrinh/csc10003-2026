#include "Matrix.h"

int main() {
    Matrix<int> m1(4, 6); 
    std::cin >> m1;

    Matrix<int> m2 = m1;
    m2[2][3] = 15;

    for (auto& e : m2)
        std::cout << e << "\n";
    std::cout << m2;
}