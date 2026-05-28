#include <iostream>

int main()
{
    int a[2] = {1, 2};
    int b[3] = {3, 4, 5};

    int *p[] = {a, b};

    std::cout << *(p[0]) << std::endl;
    std::cout << *(p[0] + 1) << std::endl;

    std::cout << *(p[1]) << std::endl;
    std::cout << *(p[1] + 1) << std::endl;
    std::cout << *(p[1] + 2) << std::endl;

    std::cout << "\n\n-----------------------\n\n" << std::endl;

    std::cout << *(*p) << std::endl;
    std::cout << *(*p + 1) << std::endl;

    std::cout << *(*(p + 1)) << std::endl;
    std::cout << *(*(p + 1) + 1) << std::endl;
    std::cout << *(*(p + 1) + 2) << std::endl;

    return 0;
}