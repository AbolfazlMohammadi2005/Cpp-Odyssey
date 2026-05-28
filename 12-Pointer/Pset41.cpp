#include <iostream>

int &f(int);
int x[2];

int main()
{
    f(1) = 5;
    f(2) = 8;

    std::cout << x[0];
    std::cout << x[1];

    return 0;
}

int &f(int n)
{
    return x[n - 1];
}