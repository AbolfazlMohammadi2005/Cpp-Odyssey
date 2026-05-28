#include <iostream>

int f1(int);
int f2(int);

int main()
{
    int (*p)(int);

    p = f1;
    std::cout << p(3) << std::endl;

    p = f2;
    std::cout << p(3) << std::endl;

    return 0;
}

int f1(int a)
{
    return a * a;
}

int f2(int b)
{
    return b * b * b;
}