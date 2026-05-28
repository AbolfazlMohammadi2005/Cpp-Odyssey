#include <iostream>

int main()
{
    int a = 3;
    double d = 2.5;

    void *p;

    p = &a;
    std::cout << *(int *)p << std::endl;

    p = &d;
    std::cout << *(double *)p << std::endl;

    return 0;
}