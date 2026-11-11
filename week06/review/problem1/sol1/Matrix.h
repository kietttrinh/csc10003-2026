#ifndef MATRIX_H
#define MATRIX_H

#include "Array.h"
#include <algorithm>
#include <stdexcept>
#include <exception>

template<class T>
class Matrix
{
private:
    Array<T>* m_data;
    int m_row, m_col;

public:
    template<class U>
    friend std::istream& operator>>(std::istream &is, Matrix<U>& a);

    template<class U>
    friend std::ostream& operator<<(std::ostream &os, const Matrix<U>& a);

public:
    Array<T>& operator[](int index);
    T findMax();
    Matrix<T>& operator=(Matrix);

public:
    Matrix();
    Matrix(int, int); // row, col
    Matrix(const Matrix&); 
    ~Matrix();
};


template<class T>
Matrix<T>::Matrix() : m_data(nullptr), m_row(0), m_col(0) {}

template<class T>
Matrix<T>::Matrix(int row, int col) : Matrix()
{
    if (row <= 0 || col <= 0)
        return;

    m_data = new Array<T>[row]();
    for (int i = 0; i < row; ++i)
        m_data[i] = Array<T>(col);
    
    m_row = row;
    m_col = col;
}

template<class T>
Matrix<T>::~Matrix()
{
    if (m_data)
    {
        delete[] m_data;
    }
}

template<class T>
Matrix<T>::Matrix(const Matrix<T>& other) : Matrix()
{ 
    if (other.m_row <= 0 || other.m_row <= 0)
        return;
    
    m_data = new Array<T>[other.m_row]();
    for (int i = 0; i < other.m_row; ++i)
        m_data[i] = other.m_data[i];

    m_row = other.m_row;
    m_col = other.m_col;
}

template<class T>
Matrix<T>& Matrix<T>::operator=(Matrix<T> other)
{
    std::swap(m_data, other.m_data);
    std::swap(m_row, other.m_row);
    std::swap(m_col, other.m_col);
    return *this;
}

template<class T>
Array<T>& Matrix<T>::operator[](int index)
{
    if (index < 0 || index >= m_row)
        throw std::invalid_argument("Out of Range!");
    
    return m_data[index];
}

template<class T>
T Matrix<T>::findMax()
{
    T max = m_data[0].findMax();
    for (int i = 1; i < m_row; ++i)
    {
        T data = m_data[i].findMax();
        if (data > max) max = data;
    }    
    return max;
}

template<class U>
std::istream& operator>>(std::istream &is, Matrix<U>& m)
{
    
    if (!m.m_row || !m.m_col)
    {  
        int row, col;
        is >> row >> col;
        m = Matrix<U>(row, col);
    }

    for (int i = 0; i < m.m_row; ++i)
        is >> m.m_data[i];

    return is;
}

template<class U>
std::ostream& operator<<(std::ostream& os, const Matrix<U>& m)
{
    for (int i = 0; i < m.m_row; ++i)
        os << m.m_data[i];
    
    return os;
}

#endif //MATRIX_H
