#ifndef DYNAMICARR_H
#define DYNAMICARR_H

#include <iostream>
#include <exception>
#include <stdexcept>
#include <algorithm>
#include <string>
#include <sstream>

class DynamicArray {
public:
    static DynamicArray* Parse(const std::string& s);

private:
    int* m_data;
    int m_len;

private:
    void Resize(int size);

public:
    void PushBack(int value);
    int GetAt(int index); // getter
    // void showInfo() const;
    DynamicArray& operator=(DynamicArray);
    
public:     
    std::string ToString() const;
    friend std::istream& operator>>(std::istream &reader, DynamicArray& arr);
    friend std::ostream& operator<<(std::ostream & writer, const DynamicArray& arr);

public:
    DynamicArray();
    DynamicArray(const DynamicArray&); // copy constructor
    ~DynamicArray(); // destructor
};

#endif