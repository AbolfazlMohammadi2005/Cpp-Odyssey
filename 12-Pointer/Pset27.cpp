#include <iostream>

int main()
{
    int *p;
    p = new int(3);
    std::cout << *p << std::endl;
    *p = 2;
    std::cout << *p << std::endl;
    delete p;

    int *a;
    a = new int[2];
    std::cout << a[0] + a[1] << std::endl;
    delete[] a;

    return 0;
}