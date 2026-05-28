#include <iostream>

int main()
{
    int *a;
    int *b;
    int s;

    a = new int;
    if (!a) exit(1);

    b = new int;
    if (!b) exit(1);

    std::cin >> *a;
    std::cin >> *b;

    s = *a + *b;

    std::cout << s << std::endl;

    delete a;
    delete b;

    return 0;
}