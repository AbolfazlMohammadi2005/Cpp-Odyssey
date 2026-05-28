#include <iostream>

int main()
{
    int n;
    std::cout << "Enter n: ";
    std::cin >> n;

    int *a;
    a = new int[n];

    std::cout << "\nEnter numbers:\n";
    for (int i = 0; i < n; i++)
        std::cin >> a[i];

    int s = 0;
    for (int j = 0; j < n; j++)
        s += a[j];

    std::cout << "Sum = " << s << std::endl;

    delete[] a;

    return 0;
}