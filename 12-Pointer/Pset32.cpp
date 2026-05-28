#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

void sort(int arr[], int len);
int *merge(int v1[], int len1, int v2[], int len2);
inline void swap(int& a, int& b);

int main()
{
    int i, len1 = 4, len2 = 2;

    int *a1 = new int[len1];
    int *a2 = new int[len2];

    srand((unsigned)time(nullptr));

    for (i = 0; i < len1; ++i)
        a1[i] = rand() % 100 + 1;

    for (i = 0; i < len2; ++i)
        a2[i] = rand() % 100 + 1;

    sort(a1, len1);
    std::cout << "Sorted array1: " << std::endl;
    for (i = 0; i < len1; ++i)
        std::cout << std::setw(12) << a1[i];
    std::cout << std::endl << std::endl;

    sort(a2, len2);
    std::cout << "Sorted array2: " << std::endl;
    for (i = 0; i < len2; ++i)
        std::cout << std::setw(12) << a2[i];
    std::cout << std::endl << std::endl;

    int *a3 = merge(a1, len1, a2, len2);
    int len3 = len1 + len2;

    std::cout << "Merged array: " << std::endl;
    for (i = 0; i < len3; ++i)
        std::cout << std::setw(12) << a3[i];
    std::cout << std::endl << std::endl;

    delete[] a1;
    delete[] a2;
    delete[] a3;

    return 0;
}

inline void swap(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void sort(int *a, int len)
{
    int *p, *m;
    int *end = a + len - 1;

    for (; a < end; ++a)
    {
        m = a;
        for (p = a + 1; p <= end; ++p)
            if (*p < *m)
                m = p;
        swap(*a, *m);
    }
}

int *merge(int v1[], int len1, int v2[], int len2)
{
    int k = 0, i = 0, j = 0;
    int *a = new int[len1 + len2];

    for (; i < len1 && j < len2; ++k)
    {
        if (v1[i] <= v2[j])
            a[k] = v1[i++];
        else
            a[k] = v2[j++];
    }

    while (i < len1)
        a[k++] = v1[i++];

    while (j < len2)
        a[k++] = v2[j++];

    return a;
}