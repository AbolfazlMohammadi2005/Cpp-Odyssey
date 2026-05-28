#include <iostream>

int *f(int *);

int main()
{
    int *p;
    int k = 0;
    int s = 0;

    p = f(&k);

    for (int i = 0; i < k; i++)
        s += p[i];

    std::cout << "\n\nSum = " << s << std::endl;

    delete[] p;

    return 0;
}

int *f(int *n)
{
    std::cout << "\n\nEnter n: ";
    std::cin >> *n;

    int *a = new int[*n];

    for (int i = 0; i < *n; i++)
    {
        std::cout << "\nEnter number " << i + 1 << ": ";
        std::cin >> a[i];
    }

    return a;
}