**Problem:** Contruct class `Matrix` representing a matrix of elements of any type. Provide class `Matrix` with necessary methods for the below code run without error and in a meaningful way

```cpp
int main() {
    Matrix<int> m1(4, 6); 
    std::cin >> m1;

    Matrix<int> m2 = m1;
    m2[2][3] = 15;

    for (auto& e : m2)
        std::cout << e << "\n";
    std::cout << m2;
}
```