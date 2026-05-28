#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int *f(int v1[], int len1, int v2[], int len2, int pos);

int main()
{
    int i, len1 = 3, len2 = 2;

    int *a1 = new int[len1];
    int *a2 = new int[len2];

    srand((unsigned)time(nullptr));

    for (i = 0; i < len1; ++i)
        a1[i] = rand() % 100;

    std::cout << "array1: " << std::endl;
    for (i = 0; i < len1; ++i)
        std::cout << std::setw(15) << a1[i];
    std::cout << std::endl;

    for (i = 0; i < len2; ++i)
        a2[i] = rand() % 100;

    std::cout << "array2: " << std::endl;
    for (i = 0; i < len2; ++i)
        std::cout << std::setw(15) << a2[i];

    std::cout << std::endl;

    std::cout << "\nWhat position? ";
    int pos;
    std::cin >> pos;

    int *a3, len3;
    len3 = len1 + len2;

    a3 = f(a1, len1, a2, len2, pos);

    if (a3 == nullptr)
        std::cerr << "\nInvalid position!\n" << std::endl;
    else
    {
        std::cout << "New array: " << std::endl;
        for (i = 0; i < len3; ++i)
            std::cout << std::setw(15) << a3[i];
        std::cout << std::endl;
    }

    delete[] a1;
    delete[] a2;
    delete[] a3;

    return 0;
}

int *f(int v1[], int len1, int v2[], int len2, int pos)
{
    if (pos < 0 || pos > len1)
        return nullptr;

    int i = 0, j = 0, k = 0;

    int *a = new int[len1 + len2];

    for (i = 0; i < pos; ++i, ++k)
        a[k] = v1[i];

    for (j = 0; j < len2; ++j, ++k)
        a[k] = v2[j];

    for (; i < len1; ++i, ++k)
        a[k] = v1[i];

    return a;
}