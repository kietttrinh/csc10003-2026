#include <iostream>
#include <exception>

struct Fraction
{
    int numerator, denominator;
};

// function pointer
typedef bool (*CompareFunc)(const Fraction &, const Fraction &);

// fraction helpers
int compare(const Fraction &a, const Fraction &b)
{

    long left = (long) a.numerator * b.denominator;
    long right = (long) b.numerator * a.denominator;

    if (left == right) return 0;
    return (left < right) ? -1 : 1;
}

void output(Fraction f)
{
    std::cout << f.numerator << "/" << f.denominator;
}

void printArray(Fraction *arr, int size) 
{
    for (int i = 0; i < size; i++) 
    {
        output(arr[i]);
        std::cout << (i < size - 1 ? ", " : "\n");
    }
}

// ascending order
bool ascending(const Fraction &a, const Fraction &b)
{
    return compare(a, b) < 0;
}

// descending order
bool descending(const Fraction &a, const Fraction &b)
{
    return compare(a, b) > 0;
}

// quick sort
void quickSort(Fraction *arr, int left, int right, CompareFunc criteria)
{
    if (left >= right) return;

    int i = left, j = right;
    int mid = left + (right - left) / 2;
    Fraction pivot = arr[mid];
    while (i <= j)
    {
        while (criteria(arr[i], pivot)) i++;
        while (criteria(pivot, arr[j])) j--;

        if (!criteria(arr[i], arr[j]))
        {
            std::swap(arr[i], arr[j]);
            i++; j--;
        }
    }

    if (left < j) quickSort(arr, left, j, criteria);
    if (i < right) quickSort(arr, i, right, criteria);
}
void sort(Fraction *arr, int size, CompareFunc criteria)
{
    quickSort(arr, 0, size - 1, criteria);
}

int main()
{
    Fraction arr[] = { {3, 4}, {1, 2}, {5, 8}, {2, 3}, {-1, 4}, {7, 2} };

    sort(arr, 6, ascending);
    printArray(arr, 6);

    std::cout << "\n";
    sort(arr, 6, descending);
    printArray(arr, 6);
    return 0;
}