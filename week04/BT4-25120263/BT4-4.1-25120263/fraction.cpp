#include "fraction.h"

// static
float Fraction::m_eps = 1e-6f;

// constructor
Fraction::Fraction() : Fraction(0, 1) {}
Fraction::Fraction(int a, int b) : m_num(a), m_den(b) {}
Fraction::Fraction(int value) : Fraction(value, 1) {}

// operator(s)
Fraction Fraction::operator+(const Fraction &other)
{
    return Fraction(m_num * other.m_den + m_den * other.m_num, m_den * other.m_den);
}

Fraction Fraction::operator*(const Fraction &other)
{
    return Fraction(m_num * other.m_num, m_den * other.m_den);
}

bool Fraction::operator>(const Fraction &other) const
{   
    return (float)(*this) > (float)(other);
}

bool Fraction::operator<(const Fraction &other) const
{
    return (float)(*this) < (float)(other);
}

bool Fraction::operator==(const Fraction &other) const
{
    return std::fabs((float)(*this) - (float)other) <= Fraction::m_eps;
}

bool Fraction::operator>=(const Fraction &other) const 
{
    return !(*this < other);   
}

bool Fraction::operator<=(const Fraction &other) const 
{
    return !(*this > other);
}

bool Fraction::operator!=(const Fraction &other) const
{
    return !(*this == other);
}

Fraction& Fraction::operator=(const Fraction &other)
{
    if (!other.m_den) 
        throw std::invalid_argument("Zero Denominator!");

    this->m_num = other.m_num;
    this->m_den = other.m_den;
    return *this;
}

Fraction& Fraction::operator++() // prefix
{
    this->m_num += this->m_den;
    return *this;
}

Fraction Fraction::operator++(int)
{
    Fraction temp = *this;
    ++(*this);
    return temp;
}

Fraction& Fraction::operator--() // prefix
{
    this->m_num -= this->m_den;
    return *this;
}

Fraction Fraction::operator--(int)
{
    Fraction temp = *this;
    --(*this);
    return temp;
}

Fraction::operator float() const 
{
    return static_cast<float>(this->m_num * (1.0) / this->m_den);
}

Fraction::operator int() const
{
    return static_cast<int>(this->m_num / this->m_den);
}

std::ostream &operator<<(std::ostream &os, const Fraction &p)
{
    os << p.m_num << "/" << p.m_den;
    return os;
}

std::istream &operator>>(std::istream &is, Fraction &p)
{
    char buffer[100];
    int n, d;
    char slash, extra;
    
    if (!is.getline(buffer, 100))
        return is;
    
    std::stringstream ss(buffer);

    if (!(ss >> n >> slash >> d) 
            || slash != '/' 
            || d == 0
            || (ss >> extra))
    {
        is.setstate(std::ios::failbit);
        return is;
    }

    p = Fraction(n, d);
    return is;
}