#include <iostream>

void f(int *);

int main()
{
    int a = 2;
    f(&a);
    std::cout << a << std::endl;

    return 0;
}

void f(int *n)
{
    *n = *n + 3;
}