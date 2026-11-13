#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>
#include <stdexcept>
#include <exception>
#include <algorithm>

template<class T>
class Array {
private:
    T* m_data;
    int m_size;

public:
    T& operator[](int index);
    Array& operator=(Array other);

public:
    Array();
    Array(int);
    Array(const Array&);
    ~Array();

public:
    T* begin() { return m_data; }
    T* end() { return m_data + m_size; }
    const T* begin() const { return m_data; } 
    const T* end() const { return m_data + m_size; }

public:
    template<class U>
    friend std::istream& operator>>(std::istream& is, Array<U>& arr);
    template<class U>
    friend std::ostream& operator<<(std::ostream& os, const Array<U>& arr);
};

template<class T>
Array<T>::Array() : m_data(nullptr), m_size(0) {}

template<class T>
Array<T>::Array(int size) : Array()
{
    if (size <= 0) return;

    m_data = new T[size]();
    m_size = size;
}

template<class T>
Array<T>::Array(const Array<T>& other) : Array()
{
    if (this == &other) return;
    m_data = new T[other.m_size]();
    std::copy(other.m_data, other.m_data + other.m_size, m_data);
    m_size = other.m_size;
}

template<class T>
Array<T>::~Array() {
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
        throw std::invalid_argument("OOB");
    return m_data[index];
}


template<class U>
std::istream& operator>>(std::istream& is, Array<U>& arr)
{
    if (arr.m_size <= 0)
    {
        int n; 
        is >> n;
        arr = Array<U>(n);
    }

    for (int i = 0; i < arr.m_size; ++i)
        is >> arr.m_data[i];

    return is;
}

template<class U>
std::ostream& operator<<(std::ostream& os, const Array<U>& arr)
{
    for (int i = 0; i < arr.m_size; ++i)
    {
        os << arr.m_data[i] << (i + 1 < arr.m_size ? " " : "");
    }

    return os;
}

#endif //ARRAY_H
