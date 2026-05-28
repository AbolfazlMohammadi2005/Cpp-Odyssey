#include <iostream>

int main()
{
    int a = 3;

    int &r = a;
    int *p = &a;

    std::cout << r;
    std::cout << *p;

    return 0;
}