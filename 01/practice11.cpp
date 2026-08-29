#include <iostream>
#include <exception>

struct Fraction 
{
    int numerator, denominator;
};

Fraction input()
{
    int a, b;
    std::cin >> a >> b;
    if (b == 0) throw;

    return Fraction{a, b};
}

void output(Fraction f)
{
    std::cout << f.numerator << "/" << f.denominator << " ";
}

int gcd(int a, int b)
{
    a = std::abs(a), b = std::abs(b);
    // a = q * b + r
    while (b != 0)
    {
        int t = b; 
        b = a % b;
        a = t;
    }

    return a;
}   

Fraction reduce(Fraction f)
{
    int g = gcd(f.numerator, f.denominator);
    return Fraction{f.numerator / g, f.denominator / g};
}

Fraction inverse(Fraction f)
{
    if (f.numerator == 0) throw;

    return Fraction{f.denominator, f.numerator};
}

Fraction add(Fraction a, Fraction b)
{
    return reduce(Fraction{
        a.numerator * b.denominator + a.denominator * b.denominator,
        a.denominator * b.denominator
    });
}

int compare(Fraction a, Fraction b)
{

    long left = a.numerator * b.denominator;
    long right = b.numerator * a.denominator;

    if (left == right) return 0;
    return (left < right) ? -1 : 1;
}

int main()
{
    try
    {
        Fraction f1 = input(), f2 = input();
        output(f1); output(f2);
        f1 = reduce(f1); f2 = reduce(f2);

        Fraction sum = add(f1, f2);
        output(sum);

        f1 = inverse(f1); f2 = inverse(f2);

        compare(f1, f2);
    }
    catch(const std::exception& e)
    {
        std::cerr << "ERR" << "\n";
    }
    
    return 0;
}

