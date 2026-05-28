#include <iostream>

struct s {
    int y;
    int x;
} a[5];

int main()
{
    std::cout << std::boolalpha;
    
    std::cout << (&a[0] == a) << '\n';
    std::cout << (&a[0] < &a[2]) << '\n';
    std::cout << (&a[5] > &a[4]) << '\n';
    std::cout << (&a[0].x < &a[0].y) << '\n';
    
    return 0;
}