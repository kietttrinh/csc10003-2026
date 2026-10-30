#include "monomial.h"

// constructor
Monomial::Monomial(double coef, int expo) : m_coef((coef != 0.0) ? coef : 1), m_expo(expo >= 0 ? expo : 0) {}
Monomial::Monomial() : Monomial(1, 0) {}

// operator(s)
Monomial Monomial::operator+(const Monomial &other) 
{
    if (m_expo != other.m_expo)
        throw std::invalid_argument("'+' operator needs same exponent!");
    return Monomial(m_coef + other.m_coef, m_expo);   
}

Monomial Monomial::operator*(const Monomial &other)
{
    return Monomial(m_coef * other.m_coef, m_expo + other.m_expo);
}

bool Monomial::operator>(const Monomial &other) const
{
    if (m_expo == other.m_expo) 
        return m_coef > other.m_coef;
    return m_expo > other.m_expo; 
}

bool Monomial::operator<(const Monomial &other) const
{
    if (m_expo == other.m_expo) 
        return m_coef < other.m_coef;
    return m_expo < other.m_expo; 
}

bool Monomial::operator==(const Monomial &other) const
{
    if (m_expo == other.m_expo) 
        return m_coef == other.m_coef;
    return false;
}

bool Monomial::operator>=(const Monomial &other) const
{
    return !(*this < other);
}

bool Monomial::operator<=(const Monomial &other) const
{
    return !(*this > other);
}

bool Monomial::operator!=(const Monomial &other) const
{
    return !(*this == other);
}

Monomial& Monomial::operator=(const Monomial &other)
{
    if (!other.m_coef || other.m_expo < 0) 
        throw std::invalid_argument("Other monomial has zero-coef or negative exponent!");
    m_coef = other.m_coef;
    m_expo = other.m_expo;
    return *this;
}

Monomial& Monomial::operator+=(const Monomial &other)
{
    *this = *this + other;
    return *this;
}

Monomial& Monomial::operator*=(const Monomial &other)
{
    *this = *this * other;
    return *this;
}

Monomial& Monomial::operator++() // prefix
{
    this->m_expo += 1;
    return *this;
}

Monomial Monomial::operator++(int)
{
    Monomial temp = *this;
    ++(*this);
    return temp;
}

Monomial& Monomial::operator--()
{
    if (m_expo == 0)
        throw std::logic_error("Exponent = 0!");
    this->m_expo -= 1;
    return *this;
}

Monomial Monomial::operator--(int)
{
    Monomial temp = *this;
    --(*this);
    return temp;
}

Monomial& Monomial::operator!()
{
    if (m_expo == 0)
    {
        this->m_coef = 0;
        return *this;
    }

    m_coef *= m_expo;
    m_expo--;
    return *this;
}

std::istream& operator>>(std::istream &is, Monomial &m)
{
    char buffer[100];
    int expo;
    char x, caret, extra;

    if (!is.getline(buffer, 100))
        return is;

    char* rest;
    double coef = std::strtod(buffer, &rest);

    std::stringstream ss(rest);

    if (rest == buffer
        || !coef
        || !(ss >> x >> caret >> expo) 
        || x != 'x'
        || caret != '^'
        || expo < 0
        || (ss >> extra))
    {
        is.setstate(std::ios::failbit);
        return is;
    }

    m = Monomial(coef, expo);
    return is;
}

std::ostream& operator<<(std::ostream &os, const Monomial &m)
{
    os << m.m_coef << "x^" << m.m_expo;
    return os;
}