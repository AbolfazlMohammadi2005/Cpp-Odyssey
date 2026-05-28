#include <iostream>

int sum(int, int);
int prod(int, int);

int main()
{
    int (*p)(int, int);

    p = sum;
    std::cout << p(6, 2) << std::endl;

    p = prod;
    std::cout << p(6, 2) << std::endl;

    return 0;
}

int sum(int a, int b)
{
    return a + b;
}

int prod(int a, int b)
{
    return a * b;
}