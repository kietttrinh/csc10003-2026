#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>
#include <algorithm>
#include <stdexcept>
#include <exception>

template<class T>
class Array {
private:
    T* m_data;
    int m_size;

public:
    template<class U>
    friend std::istream& operator>>(std::istream &is, Array<U>& a);

    template<class U>
    friend std::ostream& operator<<(std::ostream &os, const Array<U>& a);

public:
    T& operator[](int index);
    T findMax();
    Array& operator=(Array);

public:
    Array();
    Array(int);
    Array(const Array&);
    ~Array();
};


template<class T>
Array<T>::Array() : m_size(0), m_data(nullptr) {}

template<class T>
Array<T>::Array(int size) : Array() 
{
    if (size <= 0) 
        return;

    m_data = new T[size]();
    m_size = size;
}

template<class T> 
Array<T>::Array(const Array<T>& other) : Array()
{
    m_data = new T[other.m_size]();
    std::copy(other.m_data, other.m_data + other.m_size, m_data);
    m_size = other.m_size;
}

template<class T>
Array<T>::~Array()
{
    if (m_data)
    {
        delete[] m_data;
        m_size = 0;
    }
}

template<class T>
Array<T>& Array<T>::operator=(Array<T> other)
{
    std::swap(m_data, other.m_data);
    std::swap(m_size, other.m_size);
    return *this;
}

template<class T>
T& Array<T>::operator[](int index)
{
    if (index < 0 || index >= m_size) 
        throw std::invalid_argument("Out of Range!");

    return m_data[index];
}

template<class T> 
T Array<T>::findMax()
{
    T max = -1e9;
    for (int i = 0; i < m_size; ++i)
        if (m_data[i] > max) max = m_data[i];
    
    return max;
}

template<class U>
std::istream& operator>>(std::istream &is, Array<U>& a)
{
    if (a.m_size <= 0)
    {
        int n;
        is >> n;
        a = Array<U>(n);
    }

    for (int i = 0; i < a.m_size; ++i)
        is >> a.m_data[i];

    return is;
}

template<class U>
std::ostream& operator<<(std::ostream &os, const Array<U>& a)
{
    for (int i = 0; i < a.m_size; ++i)
        os << a.m_data[i] << ((i + 1 < a.m_size) ? " " : "\n");
    return os;
}

#endif //ARRAY_H