#include "array.h"

void Array::input()
{
    char buffer[10];
    int n;
    do
    {   
        std::cout <<  "Size = ";
        fgets(buffer, 10, stdin);
    } while ((sscanf(buffer, "%d", &n) != 1) || n < 0);
    
    this->size = n;
    this->arr = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < this->size; ++i)
    {
        do
        {
            std::cout << "Element " << i << " = ";
            fgets(buffer, 10, stdin);
        } while ((sscanf(buffer, "%d", &n) < 1));
        
        this->arr[i] = n;
    }
}

void Array::output()
{
    std::cout << "Array: ";
    for (int i = 0; i < this->size; ++i)
    {
        std::cout << this->arr[i] << " ";
    }
    std::cout << "\n";
}

int Array::getSize()
{
    return this->size;
}

void Array::setSize(int n)
{
    if (n <= 0) 
        throw std::invalid_argument("Size must be greater than 0!");
    this->size = n;
    this->arr = (int*)realloc(this->arr, this->size);
}

int Array::getElement(int index)
{
    if (index < 0 || index >= size) 
        throw std::invalid_argument("Out of range!");
    return this->arr[index];
}

void Array::setElement(int value, int index)
{
    if (index < 0 || index >= size) 
        throw std::invalid_argument("Out of range!"); 
    this->arr[index] = value;
}

int Array::find(int val)
{
    for (int i = 0; i < size; ++i)
    {
        if (arr[i] == val) return i;
    }
    return -1;
}

void Array::sort(bool (*criteria)(int, int))
{
    quickSort(this->arr, 0, this->size - 1, criteria);
}

void Array::quickSort(int* arr, int left, int right, bool (*criteria)(int, int))
{
    if (left > right) return; 

    int i = left, j = right;
    int mid = left + (right - left) / 2;
    int pivot = arr[mid];

    while (i <= j)
    {
        while (criteria(arr[i], pivot)) ++i;
        while (criteria(pivot, arr[j])) --j;

        if (i <= j)
        {
            std::swap(arr[i], arr[j]);
            i++; j--;
        }
    }   

    if (left < j) quickSort(arr, left, j, criteria);
    if (i < right) quickSort(arr, i, right, criteria);
}