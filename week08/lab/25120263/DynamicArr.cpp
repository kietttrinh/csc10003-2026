#include "DynamicArr.h"

DynamicArray::DynamicArray() : m_data(nullptr), m_len(0) {}

DynamicArray::DynamicArray(const DynamicArray& arr) : m_data(nullptr), m_len(arr.m_len) 
{
    m_data = new int[m_len]();
    for (int i = 0; i  < m_len; ++i)
        m_data[i] = arr.m_data[i];
}

DynamicArray::~DynamicArray() 
{
    if (m_data)
    {
        for (int i = 0; i < m_len; ++i) 
            m_data[i] = 0;
        delete[] m_data;
        m_data = nullptr;
        m_len = 0;
    }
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

// void DynamicArray::showInfo() const
// {   
//     // std::cout << "Array: ";
//     for (int i = 0; i < m_len; ++i)
//         std::cout << m_data[i] << " ";
//     std::cout << "\n";
// }

DynamicArray& DynamicArray::operator=(DynamicArray other)
{
    std::swap(m_data, other.m_data);
    std::swap(m_len, other.m_len);
    return *this;
}

std::string DynamicArray::ToString() const
{
    std::stringstream writer;
    writer << "\tsize = " << m_len << "\n";
    writer << "\telement(s): ";
    for (int i = 0; i < m_len; ++i)
        writer << m_data[i] << " ";
    writer << "\n";

    return writer.str();
}

std::istream& operator>>(std::istream &reader, DynamicArray& arr)
{
    int size; 
    std::cout << "Enter array size = ";
    if (!(reader >> size) || size <= 0) return reader;

    DynamicArray tmp;
    for (int i = 0; i < size; ++i)
    {
        int temp;
        std::cout << "Array[" << i << "] = ";
        if (!(reader >> temp)) return reader;
        tmp.PushBack(temp);
    }

    arr = tmp;
    return reader;
}

std::ostream& operator<<(std::ostream &writer, const DynamicArray& arr)
{
    writer << arr.ToString();
    return writer;
}
