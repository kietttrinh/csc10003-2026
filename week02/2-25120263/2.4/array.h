#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>
#include <sstream>
#include <exception>

class Array {
private:
    int size;
    int *arr;
    void quickSort(int* arr, int left, int right, bool (*criteria)(int, int));

public:
    void input();
    void output();

    int getSize();
    void setSize(int n);

    int getElement(int index);
    void setElement(int value, int index);
    int find(int val);
    void sort(bool (*criteria)(int, int));
};

#endif //ARRAY_H
