#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

void selection_sort(int arr[], int len);
void swap(int& a, int& b);

int main()
{
    int i, len = 10;

    int *a = new int[len];

    srand((unsigned)time(nullptr));

    for (i = 0; i < len; ++i)
        a[i] = rand() % 9;

    selection_sort(a, len);

    std::cout << "Sorted array: " << std::endl;
    for (i = 0; i < len; ++i)
        std::cout << std::setw(5) << a[i];

    std::cout << std::endl;

    delete[] a;

    return 0;
}

void swap(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void selection_sort(int *x, int size)
{
    int *p, *m, *end;

    end = x + size - 1;

    for (; x < end; ++x)
    {
        m = x;
        for (p = x + 1; p <= end; ++p)
            if (*p < *m)
                m = p;

        swap(*x, *m);
    }
}