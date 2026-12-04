#ifndef CINEMA_H
#define CINEMA_H

#include <algorithm>
#include <cstdlib>
#include <stdexcept>
#include <exception>
#include <cmath>
#include <string>
#include <iostream>

class Cinema 
{
private:
    int m_m; // m rows
    int m_n; // n cols
    double m_basePrice;
    bool** m_taken; // check if seat already taken?
    double m_sales;

protected:
    int distance(int row) const;
    bool sell(int, int, double);

public:
    Cinema& operator=(Cinema);
    bool isEmpty(int, int) const; // is an empty seat?
    double calculatePrice(int, int) const; // tell price of seat
    bool bookSeat(int, int); // book that seat
    double totalSales() const;

protected:
    Cinema();
    Cinema(int, int, double); // rows, cols -> init with m x n seats
    Cinema(const Cinema&);

public:
    ~Cinema();
};

Cinema::Cinema() : m_m(0), m_n(0), m_basePrice(0), m_taken(nullptr), m_sales(0) {}

Cinema::Cinema(int m, int n, double price) : Cinema() 
{
    if (m > 0 && n > 0 && price > 0)
    {
        m_m = m;
        m_n = n;
        m_basePrice = price;

        m_taken = new bool*[m]();

        for (int i = 0; i < m; ++i)
            m_taken[i] = new bool[n]();
    }
}

Cinema::Cinema(const Cinema& cine) : Cinema()
{
    this->m_m = cine.m_m;
    this->m_n = cine.m_n;
    this->m_basePrice = cine.m_basePrice;
    this->m_sales = cine.m_sales;

    this->m_taken = new bool*[cine.m_m]();

    if (cine.m_taken)
    {
        for (int i = 0; i < m_m; ++i)
        {
            m_taken[i] = new bool[m_n];
            std::copy(cine.m_taken[i], cine.m_taken[i] + m_n, m_taken[i]);
        }
    }
}

Cinema::~Cinema() 
{
    if (m_taken)
    {
        for (int i = 0; i < m_m; ++i)
        {
            // zero-fill
            for (int j = 0; j < m_n; ++j)
                m_taken[i][j] = 0;
            
            delete[] m_taken[i];
        }

        m_m = 0;
        m_n = 0;
        m_basePrice = 0;
    }
    delete[] m_taken;
}

Cinema& Cinema::operator=(Cinema cine)
{
    // copy-swap idiom
    std::swap(m_m, cine.m_m);
    std::swap(m_n, cine.m_n);
    std::swap(m_basePrice, cine.m_basePrice);
    std::swap(m_sales, cine.m_sales);
    std::swap(m_taken, cine.m_taken);
    return *this;
}

bool Cinema::isEmpty(int row, int col) const
{
    if (row < 0 || col < 0 || row >= m_m || col >= m_n)
        throw std::invalid_argument("OOB!");

    return !m_taken[row][col];
}

int Cinema::distance(int row) const 
{
    return std::abs((2 * row - (m_m - 1)) / 2);
}

bool Cinema::sell(int row, int col, double price)
{
    if (!isEmpty(row, col)) return false;
    m_taken[row][col] = true;
    m_sales += price;
    return true;
}

double Cinema::calculatePrice(int row, int col) const 
{
    return m_basePrice - (distance(row) * 0.5);
}

bool Cinema::bookSeat(int row, int col)
{
    return sell(row, col, calculatePrice(row, col));
}

double Cinema::totalSales() const 
{
    return m_sales;
}

#endif //CINEMA_H
