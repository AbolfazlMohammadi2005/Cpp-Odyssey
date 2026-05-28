#include <iostream>

int main()
{
    int a = 7;
    int* p;
    p = &a;
    
    int** q;
    q = &p;
    
    std::cout << *p << std::endl;
    std::cout << **q << std::endl;
    std::cout << p << std::endl;
    std::cout << *q << std::endl;
    
    return 0;
}