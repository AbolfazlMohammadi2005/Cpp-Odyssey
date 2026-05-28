#include <iostream>

int main()
{
    int a = 1;
    int &r1 = a;
    int *p = &a;
    int &r2 = *p;

    std::cout << a << std::endl;
    std::cout << *p << std::endl;
    std::cout << r1 << std::endl;
    std::cout << r2 << std::endl;

    r1 = 5;

    std::cout << a << std::endl;
    std::cout << *p << std::endl;
    std::cout << r1 << std::endl;
    std::cout << r2 << std::endl;

    return 0;
}