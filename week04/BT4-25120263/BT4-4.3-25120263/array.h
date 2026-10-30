#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>
#include <stdexcept>
#include <exception>
#include <sstream>
#include <cmath>
#include <algorithm>

template<class T>
class Array {
private:
    T* m_data;
    int m_size;

public:
    template<class U>
    friend std::istream& operator>>(std::istream &is, Array<U> &arr);
    
    template<class U>
    friend std::ostream& operator<<(std::ostream &os, const Array<U> &arr);

public:
    int size() { return m_size; } 
    T& operator[](int index);
    Array<T>& operator=(const Array<T> &arr);

    // template<class U>
    operator T*() const;

public:
    Array<T>();
    Array<T>(int size);
    ~Array<T>();
};

// constructor & destructor


template<class T>
Array<T>::Array() : Array<T>(0) {}

template<class T>
Array<T>::Array(int size) : m_data(nullptr), m_size(size > 0 ? size : 0) {
    if (m_size > 0)
        m_data = new T[m_size]();
}

template<class T>
Array<T>::~Array() 
{
    delete[] m_data;
}

// operator
template<class T>
T& Array<T>::operator[](int index)
{
    if (index < 0 || index >= m_size) 
        throw std::out_of_range("Out of range!");
    return m_data[index];
}

template<class T>
Array<T>& Array<T>::operator=(const Array<T> &arr)
{
    if (this == &arr) 
        return *this;

    T *p = arr.m_size > 0 ? new T[arr.m_size]() : nullptr;
    for (int i = 0; i < arr.m_size; ++i)
        p[i] = arr.m_data[i];
    
    delete[] m_data;
    m_data = p;
    m_size = arr.m_size;
    return *this;
}

template<class T>
// template<class U>
Array<T>::operator T*() const 
{
    return (T*)m_data;
}

template<class T>
std::istream& operator>>(std::istream &is, Array<T> &arr)
{
    int n;
    if (!(is >> n) || n < 0)
    {
        is.setstate(std::ios::failbit);
        return is;
    }

    Array<T> temp(n);
    for (int i = 0; i < n; ++i)
        if (!(is >> temp.m_data[i]))
            return is;

    arr = temp;
    return is;
}

template<class T>
std::ostream& operator<<(std::ostream &os, const Array<T> &arr)
{
    for (int i = 0; i < arr.m_size; ++i)
        os << arr.m_data[i] << (i + 1 < arr.m_size ? " " : "");
    return os;
}

#endif //ARRAY_H