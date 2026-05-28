#include <iostream>

int main()
{
    int n = 3;
    int* p;
    
    p = &n;
    
    std::cout << n << std::endl;
    std::cout << *p << std::endl;
    std::cout << *&n << std::endl;
    std::cout << p << std::endl;
    std::cout << &n << std::endl;
    
    return 0;
}