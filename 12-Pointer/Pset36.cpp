#include <iostream>

int main()
{
    int a = 3;
    int &r = a;

    a = 5;
    std::cout << r << std::endl;

    int b = 8;
    r = b;
    std::cout << r << std::endl;

    std::cout << a << std::endl;

    r++;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << r << std::endl;

    return 0;
}