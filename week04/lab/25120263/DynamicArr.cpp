#include "DynamicArr.h"

DynamicArray::DynamicArray() : m_data(nullptr), m_len(0) {}

DynamicArray::~DynamicArray() 
{
    delete[] m_data;
}

int DynamicArray::GetAt(int index)
{
    if (index < 0 || index >= m_len) 
        throw std::out_of_range("\nOut of Bound! Query Index not valid!");

    return m_data[index];
}

void DynamicArray::Resize(int size)
{
    if (size < 0) return;
    if (!size)
    {
        m_len = 0;
        delete[] m_data;
        m_data = nullptr;
        return;
    }

    int* new_array = new int[size]();
    int n = std::min(m_len, size); // size can be lower than m_size

    for (int i = 0; i < n; ++i) // O(n)
        new_array[i] = m_data[i];
    
    delete[] m_data;
    m_data = new_array;
    m_len = size;
}

void DynamicArray::PushBack(int value)
{
    int index = m_len;
    Resize(m_len + 1);
    m_data[index] = value;
}

void DynamicArray::PrintArray()
{   
    std::cout << "Array: ";
    for (int i = 0; i < m_len; ++i)
        std::cout << m_data[i] << " ";
    std::cout << "\n";
}