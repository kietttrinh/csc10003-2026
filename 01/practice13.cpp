#include <iostream>

// sort
template <class T>
void quickSort(T *arr, int left, int right, bool (*criteria)(const T &, const T &))
{
    if (left >= right) return;

    int i = left, j = right;
    int mid = left + (right - left) / 2;
    T pivot = arr[mid];

    while (i <= j)
    {
        while (criteria(arr[i], pivot)) ++i;
        while (criteria(pivot, arr[j])) --j;

        if (!criteria(arr[i], arr[j]))
        {
            std::swap(arr[i], arr[j]);
            ++i; --j;
        }
    }

    if (left < j) quickSort(arr, left, j, criteria);
    if (i < right) quickSort(arr, i, right, criteria);
}

template <class T>
void sort(T *arr, int size, bool (*criteria)(const T &, const T &))
{
    quickSort(arr, 0, size - 1, criteria);
}

// ascending order
bool intAsc(const int &a, const int &b) { return a < b; }

int main()
{
    int nums[] = {5, 2, 8, 1};
    sort(nums, 4, intAsc);

    for (int i = 0; i < 4; ++i) std::cout << nums[i] << " "; 
    return 0;
}