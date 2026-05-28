#include <iostream>

int &min(int&, int&);

int main()
{
    int x1 = 6;
    int x2 = 4;

    ++min(x1, x2);
    std::cout << x1 << std::endl;
    std::cout << x2 << std::endl;

    ++min(x1, x2);
    std::cout << x1 << std::endl;
    std::cout << x2 << std::endl;

    min(x1, x2) = 9;
    std::cout << x1 << std::endl;
    std::cout << x2 << std::endl;

    min(x1, x2) += 4;
    std::cout << x1 << std::endl;
    std::cout << x2 << std::endl;

    return 0;
}

int &min(int& a, int& b)
{
    return a <= b ? a : b;
}