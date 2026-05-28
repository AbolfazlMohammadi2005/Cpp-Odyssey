#include <iostream>

int main()
{
    int x = 5;
    int* p = &x;
    
    std::cout << p << std::endl;
    
    p = p - 1;
    
    std::cout << p << std::endl;
    
    return 0;
}