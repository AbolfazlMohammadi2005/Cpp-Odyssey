#include <iostream>

int main()
{
    int a = 2;
    int* pa = &a;
    
    *pa = 7;
    std::cout << *pa << std::endl;
    std::cout << a << std::endl;
    
    int b = 3;
    const int* pb = &b;
    // *pb = 8;              // error: cannot modify through const pointer
    pb = &a;
    std::cout << *pb << std::endl;
    
    int c = 4;
    int* const pc = &c;
    *pc = 9;
    // pc = &b;              // error: pointer is const (cannot change address)
    std::cout << *pc << std::endl;
    
    int d = 4;
    const int* const pd = &d;
    // *pd = 9;              // error: cannot modify value
    // pd = &a;              // error: pointer is const (cannot change address)
    std::cout << *pd << std::endl;
    
    return 0;
}