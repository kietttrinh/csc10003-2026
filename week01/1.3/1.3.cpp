#include <iostream>
#include <cstdlib>

// fraction & helpers
struct Fraction
{
    int numerator, denominator;
};

int gcd(int a, int b)
{
    a = std::abs(a);
    b = std::abs(b);

    // a = q * b + r
    while (b != 0)
    {
        int t = b;
        b = a % b;
        a = t;
    } 

    return a;
}

Fraction reduce(const Fraction &a)
{
    int g = gcd(a.numerator, a.denominator);
    if (g == 0) return a;
    
    Fraction r{a.numerator / g, a.denominator / g};
    
    if (r.denominator < 0)
    {
        r.numerator = -r.numerator;
        r.denominator = -r.denominator;
    } 

    return r;
}

int compare(const Fraction &first, const Fraction &second)
{
    Fraction a = reduce(first), b = reduce(second); // reduce make sure that denominator > 0;
    long long first_num = (long long)a.numerator * b.denominator;
    long long second_num = (long long)b.numerator * a.denominator;

    if (first_num == second_num) return 0;
    else if (first_num < second_num) return -1;
    else 
        return 1;
}

void output(Fraction f)
{
    std::cout << f.numerator << "/" << f.denominator;
}

bool fracAsc(const Fraction &a, const Fraction &b) { return compare(a, b) < 0; }
bool fracDesc(const Fraction &a, const Fraction &b) { return compare(a, b) > 0; }

// sorting algorithm
template<class T>
void quick_sort(T *arr, int left, int right, bool (*criteria)(const T &, const T &))
{
    // BASE CASE
    if (left > right) return;
    
    int i = left, j = right;
    int mid = left + (right - left) / 2;
    T pivot = arr[mid];

    while (i <= j)
    {
        while (criteria(arr[i], pivot)) i++;
        while (criteria(pivot, arr[j])) j--;

        if (i <= j)
        {
            // swap
            T temp = arr[i];
            arr[i] = arr[j]; 
            arr[j] = temp;

            i++; j--;
        }
    }


    if (left < j) quick_sort(arr, left, j, criteria);
    if (i < right) quick_sort(arr, i, right, criteria);
}

template<class T>
void sort(T *arr, int size, bool (*criteria)(const T &, const T &))
{
    quick_sort(arr, 0, size - 1, criteria);
}


// eg. criteria bool func
bool intAsc (const int &a, const int &b) { return a < b; }

int main()
{
    // int arr[4] = {3, 1, 2, 0};
    // int size = 4;

    Fraction arr[] = { {3, 4}, {1, 2}, {5, 8}, {2, 3}, {-1, 4}, {7, 2} };
    int size = sizeof(arr) / sizeof(arr[0]);

    sort(arr, size, fracAsc);

    for (int i = 0; i < size; ++i)    
    {
        output(arr[i]);
        std::cout << " ";
    }

    std::cout << '\n';

    // sort(arr, size, fracDesc);
    // for (int i = 0; i < size; ++i)    
    // {
    //     output(arr[i]);
    //     std::cout << " ";
    // }

    return 0;
}