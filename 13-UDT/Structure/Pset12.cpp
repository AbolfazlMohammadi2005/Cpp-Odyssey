#include <iostream>

struct a
{
    float x;
    float y;
    float z;
};

void f(struct a&);

int main()
{
    a m;
    m.x = 2;
    m.y = 4;
    
    f(m);
    
    std::cout << m.z;
    
    return 0;
}

void f(a& t)
{
    t.z = t.x * t.y;
}