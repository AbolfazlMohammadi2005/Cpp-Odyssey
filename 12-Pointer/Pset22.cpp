#include <iostream>

void swap(int *, int *);

int main()
{
    int a = 2;
    int b = 3;

    swap(&a, &b);

    std::cout << a << std::endl;
    std::cout << b << std::endl;

    return 0;
}

void swap(int *pa, int *pb)
{
    int t = *pa;
    *pa = *pb;
    *pb = t;
}