#include <iostream>

int &f(int i);
int a[3] = {1, 2, 3};

int main()
{
    f(1) = 5;

    std::cout << a[0] << std::endl;
    std::cout << a[1] << std::endl;
    std::cout << a[2] << std::endl;

    return 0;
}

int &f(int i)
{
    return a[i];
}