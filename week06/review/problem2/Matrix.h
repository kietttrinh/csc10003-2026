#ifndef MATRIX_H
#define MATRIX_H

#include "Array.h"
#include <algorithm>
#include <iostream>
#include <stdexcept>
#include <iterator>
#include <exception>

template<class T> 
class Matrix {
private:
    Array<T>* m_data;
    int m_row, m_col;

public:
    Array<T>& operator[](int index);
    Matrix<T>& operator=(Matrix other);

public:
    Matrix();
    Matrix(int, int);
    Matrix(const Matrix&);
    ~Matrix();

public:
    Array<T>* begin() { return m_data; } 
    Array<T>* end() { return m_data + m_row; }
    const Array<T>* begin() const { return m_data; }
    const Array<T>* end() const { return m_data + m_row; }

public:
    template<class U>
    friend std::istream& operator>>(std::istream& is, Matrix<U>& m);
    template<class U>
    friend std::ostream& operator<<(std::ostream& os, const Matrix<U>& m);   
};

template<class T>
Matrix<T>::Matrix() : m_data(nullptr), m_row(0), m_col(0) {}

template<class T>
Matrix<T>::Matrix(int row, int col) : Matrix()
{
    if (row <= 0 || col <= 0) return;

    m_data = new Array<T>[row]();
    for (int i = 0; i < row; ++i)
        m_data[i] = Array<T>(col);
    m_row = row; 
    m_col = col;
}

template<class T>
Matrix<T>::Matrix(const Matrix<T>& other) : Matrix()
{
    if (this == &other) return;
    m_data = new Array<T>[other.m_row]();
    for (int i = 0; i < other.m_row; ++i)
        m_data[i] = other.m_data[i];
    m_row = other.m_row;
    m_col = other.m_col;
}

template<class T>
Matrix<T>::~Matrix() 
{
    if (m_data)
    {
        delete[] m_data;
        m_row = 0;
        m_col = 0;
    }
}

template<class T>
Matrix<T>& Matrix<T>::operator=(Matrix other)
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
        throw std::invalid_argument("OOB");
    return m_data[index];
}

template<class U>
std::istream& operator>>(std::istream& is, Matrix<U>& m)
{
    if (m.m_row <= 0 || m.m_col <= 0)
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
