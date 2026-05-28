#include <iostream>

int &min(int &, int &);

int main()
{
    int x = 3;
    int y = 5;

    min(x, y) = 8;

    std::cout << x << std::endl;
    std::cout << y << std::endl;
    std::cout << min(x, y) << std::endl;

    return 0;
}

int &min(int &a, int &b)
{
    return (a < b) ? a : b;
}