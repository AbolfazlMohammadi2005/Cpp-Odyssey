#include <iostream>

enum a { Zero, One, Two, Three, Four };
a x;

void f(a v);
a g();

int main()
{
    f(Two);
    std::cout << g();
    
    return 0;
}

void f(a v)
{
    x = v;
}

a g()
{
    return x;
}