#include <iostream>

int main()
{
    int *a;
    a = new int;
    *a = 10;
    std::cout << *a << std::endl;
    delete a;

    int *b;
    b = new int[3];
    b[0] = 1;
    b[1] = 2;
    b[2] = 3;
    for (int i = 0; i < 3; i++)
        std::cout << b[i] << " ";
    std::cout << std::endl;
    delete[] b;

    return 0;
}