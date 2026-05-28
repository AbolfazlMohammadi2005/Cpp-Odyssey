#include <iostream>

int main()
{
    int x;
    int *a = nullptr;
    int *p;
    int size = 0, c = 0, i;

    std::cout << "\nEnter numbers (Ctrl+D to end): " << std::endl;

    while (std::cin >> x)
    {
        if (c >= size)
        {
            p = new int[size + 3];

            for (i = 0; i < size; ++i)
                p[i] = a[i];

            delete[] a;

            a = p;
            size += 3;
        }
        a[c++] = x;
    }

    if (c == 0)
        std::cout << "No valid input!" << std::endl;
    else
    {
        int sum = 0;
        for (i = 0; i < c; i++)
            sum += a[i];

        std::cout << "\nThe average: " << static_cast<float>(sum) / c << std::endl;
    }

    delete[] a;

    return 0;
}