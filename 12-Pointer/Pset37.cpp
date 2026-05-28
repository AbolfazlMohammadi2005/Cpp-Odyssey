#include <iostream>

void f(int &);

int main()
{
    int a = 5;

    f(a);

    std::cout << a << std::endl;

    return 0;
}

void f(int &r)
{
    r++;
}