#ifndef DYNAMICARR_H
#define DYNAMICARR_H

#include <iostream>
#include <exception>
#include <stdexcept>
#include <algorithm>

class DynamicArray {
private:
    int* m_data;
    int m_len;

private:
    void Resize(int size);

public:
    void PushBack(int value);
    int GetAt(int index);
    void showInfo() const;
    DynamicArray& operator=(DynamicArray);

public:
    DynamicArray();
    DynamicArray(const DynamicArray&); // copy constructor
    ~DynamicArray(); // destructor
};

#endif