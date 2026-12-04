```cpp
int main() 
{
    SmartPointer<Fraction> p1 = SmartPointer<Fraction>(new Fraction(1, 2));
    SmartPointer<Fraction> p2 = SmartPointer<Fraction>(new Fraction(2, 3));

    SmartPointer<Fraction> p3;

    if (!p3)
        p3 = p2;

    std::cout << p1.count_ref() << "\n";
    std::cout << p2.count_ref() << "\n";
    
    p3 = p1->add(*p2); 

    p1 = p3; // delete p1, assign p1 to p2 & p3
}
```