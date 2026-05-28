#include <iostream>

int main()
{
    int a = 3;
    int* pa;
    pa = &a;
    std::cout << *pa << std::endl;
    
    float f = 2.8;
    float* pf;
    pf = &f;
    std::cout << *pf << std::endl;
    
    char c = 'F';
    char* pc;
    pc = &c;
    std::cout << *pc << std::endl;
    
    double d = 17.015;
    double* pd;
    pd = &d;
    std::cout << *pd << std::endl;
    
    std::cout << "\n\n...................\n\n";
    
    std::cout << sizeof(pa) << std::endl;
    std::cout << sizeof(pc) << std::endl;
    std::cout << sizeof(pf) << std::endl;
    std::cout << sizeof(pd) << std::endl;
    
    return 0;
}