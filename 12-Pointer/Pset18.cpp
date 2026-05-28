#include <iostream>

int sum(int, int);
int prod(int, int);

int main()
{
    int (*p[2])(int, int) = {sum, prod};

    std::cout << (*p[0])(2, 3) << std::endl;
    std::cout << (*p[1])(2, 3) << std::endl;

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