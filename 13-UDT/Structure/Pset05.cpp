#include <iostream>

struct Time
{
    int h, m, s;
};

int main()
{
    Time t1, t2;
    
    t1.h = 7;
    t1.m = 0;
    t1.s = 0;
    
    t2 = t1;
    t2.h++;
    std::cout << t2.h << std::endl;
    
    Time* p;
    p = &t2;
    
    std::cout << p->h << std::endl;
    std::cout << (*p).h << std::endl;
    
    return 0;
}