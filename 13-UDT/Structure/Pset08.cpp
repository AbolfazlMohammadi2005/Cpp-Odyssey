#include <iostream>

struct a
{
    int n;
    float f;
};

int main()
{
    a x;
    a* p;
    
    x.n = 5;
    p = &x;
    p->n = 8;
    
    std::cout << x.n;
    
    return 0;
}