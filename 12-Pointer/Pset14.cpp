#include <iostream>

int main()
{
    int a[2][3] = {11, 12, 13, 14, 15, 16};

    int (*p)[3];

    p = a;

    std::cout << *(*p + 5) << std::endl;
    std::cout << *(*(p + 1) + 2) << std::endl;

    return 0;
}