#include "polynomial.h"

// constructors & destructor
Polynomial::Polynomial() : m_coef(new double[1]()), m_degree(0) {}

Polynomial::Polynomial(double* coef, int degree) : Polynomial()
{
    if (!coef || degree < 0) 
        return;

    double* temp = new double[degree + 1]();
    std::copy(coef, coef + degree + 1, temp);
    std::swap(m_coef, temp);

    m_degree = degree;

    delete[] temp;
}

Polynomial::Polynomial(const Polynomial& other) : Polynomial(other.m_coef, other.m_degree) {}

Polynomial::~Polynomial() 
{
    delete[] m_coef;
}

// getters and setters
const int Polynomial::getDegree() const
{
    return m_degree;
}

const double Polynomial::getCoef(int atDegree) const
{
    if (atDegree < 0 || atDegree > m_degree)
        throw std::invalid_argument("Get coef at invalid degree!");
    return m_coef[atDegree];
}

void Polynomial::setCoef(int atDegree, double coef)
{
    if (atDegree < 0 || atDegree > m_degree)
        throw std::invalid_argument("Set coef at invalid degree!");
    m_coef[atDegree] = coef;
}

void Polynomial::setDegree(int value)
{
    if (value < 0)
        throw std::invalid_argument("Set an invalid degree!");
    
    double* temp = new double[value + 1]();
    std::copy(m_coef, m_coef + std::min(m_degree, value) + 1, temp);
    std::swap(m_coef, temp);
    m_degree = value;
    delete[] temp;
}

// operators
Polynomial Polynomial::operator+(const Polynomial& other) const
{
    int tempDegree = std::max({m_degree, other.m_degree});
    double* tempCoef = new double[tempDegree + 1]();

    for (int i = 0; i <= m_degree; ++i) tempCoef[i] += m_coef[i];
    for (int i = 0; i <= other.m_degree; ++i) tempCoef[i] += other.m_coef[i];

    Polynomial p(tempCoef, tempDegree);

    delete[] tempCoef;
    return p;
}

Polynomial Polynomial::operator-(const Polynomial& other) const
{
    int tempDegree = std::max({m_degree, other.m_degree});
    double* tempCoef = new double[tempDegree + 1]();

    for (int i = 0; i <= m_degree; ++i) tempCoef[i] += m_coef[i];
    for (int i = 0; i <= other.m_degree; ++i) tempCoef[i] -= other.m_coef[i];

    Polynomial p(tempCoef, tempDegree);

    delete[] tempCoef;
    return p;
}

Polynomial Polynomial::operator*(const Polynomial& other) const
{
    double* tempCoef = new double[(m_degree + other.m_degree) + 1]();

    for (int i = 0; i <= m_degree; ++i)
        for (int j = 0; j <= other.m_degree; ++j)
            tempCoef[i + j] += m_coef[i] * other.m_coef[j];

    int tempDegree = m_degree + other.m_degree;
    Polynomial p(tempCoef, tempDegree);
    delete[] tempCoef;
    return p;
}

Polynomial& Polynomial::operator=(Polynomial other)
{
    std::swap(m_coef, other.m_coef);
    std::swap(m_degree, other.m_degree);

    return *this;
}

bool Polynomial::operator>(const Polynomial& other) const
{
    if (m_degree != other.m_degree) return m_degree > other.m_degree;

    for (int i = m_degree; i >= 0; --i)
    {
        if (m_coef[i] > other.m_coef[i]) return true;
        if (m_coef[i] < other.m_coef[i]) return false;
    }
    return false;
}

bool Polynomial::operator<(const Polynomial& other) const
{
    return other > *this;
}

bool Polynomial::operator==(const Polynomial& other) const
{
    return m_degree == other.m_degree && !(*this > other) && !(*this < other);
}

bool Polynomial::operator>=(const Polynomial& other) const
{   
    return !(*this < other);
}

bool Polynomial::operator<=(const Polynomial& other) const
{
    return !(*this > other);
}

bool Polynomial::operator!=(const Polynomial& other) const
{
    return !(*this == other);
}

Polynomial& Polynomial::operator!()
{
    int tempDegree = m_degree - 1;
    double* tempCoef = new double[tempDegree + 1]();

    for (int i = 1; i <= m_degree; ++i) 
        tempCoef[i - 1] = m_coef[i] * i;

    Polynomial p(tempCoef, tempDegree);

    std::swap(m_coef, p.m_coef);
    std::swap(m_degree, p.m_degree);

    delete[] tempCoef;
    return *this;
}

Polynomial& Polynomial::operator~()
{
    int tempDegree = m_degree + 1;
    double* tempCoef = new double[tempDegree + 1]();

    for (int i = m_degree; i >= 0; --i) 
        tempCoef[i + 1] = m_coef[i] / (i + 1);

    Polynomial p(tempCoef, tempDegree);

    std::swap(m_coef, p.m_coef);
    std::swap(m_degree, p.m_degree);

    delete[] tempCoef;
    return *this;
}


std::istream& operator>>(std::istream& is, Polynomial& p)
{
    int degree;
    std::cout << "\nEnter degree = ";
    is >> degree;

    double* temp = new double[degree + 1]();
    
    std::cout << "Enter list of coef(s) from degree 0 to degree " << degree << " = ";

    for (int i = 0; i <= degree; ++i)
        is >> temp[i];

    Polynomial n(temp, degree);

    std::swap(p.m_coef, n.m_coef);
    std::swap(p.m_degree, n.m_degree);

    delete[] temp;
    return is;
}

std::ostream& operator<<(std::ostream& os, const Polynomial& p)
{
    bool printed = false;
    
    for (int i = p.m_degree; i >= 0; --i)
    {
        if (p.m_coef[i] == 0) continue;
        
        if (printed) os << " + ";
        os << p.m_coef[i] << "x^" << i;
        printed = true;
    }

    if (!printed) os << 0;

    return os;
}