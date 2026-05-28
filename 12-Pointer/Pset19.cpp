#include <iostream>

int f(int (*)(int, int), int, int);
int sum(int, int);
int prod(int, int);

int main()
{
    std::cout << f(sum, 2, 3);
    std::cout << std::endl;
    std::cout << f(prod, 2, 3);
    std::cout << std::endl;

    return 0;
}

int f(int (*p)(int, int), int c, int d)
{
    return (*p)(c, d);
}

int sum(int a, int b)
{
    return a + b;
}

int prod(int a, int b)
{
    return a * b;
}