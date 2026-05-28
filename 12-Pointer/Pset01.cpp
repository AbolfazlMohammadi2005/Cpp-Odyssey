#include <iostream>

int main()
{
    int a = 7;
    int* p;
    
    p = &a;
    
    std::cout << *p << std::endl;
    std::cout << p << std::endl;
    
    return 0;
}