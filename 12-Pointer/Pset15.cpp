#include <iostream>

int main()
{
    int a[2][3][4] = {
        {
            {1, 2, 3, 4},
            {5, 6, 7, 8},
            {9, 10, 11, 12}
        },
        {
            {13, 14, 15, 16},
            {17, 18, 19, 20},
            {21, 22, 23, 24}
        }
    };

    int (*p)[3][4];

    p = a;

    std::cout << *(*(*(p + 0) + 2) + 1) << std::endl;
    std::cout << a[0][2][1] << std::endl;

    std::cout << std::endl;

    std::cout << *(*(*(p + 1) + 0) + 3) << std::endl;

    return 0;
}