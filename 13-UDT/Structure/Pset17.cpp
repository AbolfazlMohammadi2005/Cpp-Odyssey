#include <iostream>

struct s {
    double a;
    void f(int x) { a = x; }
    int g(void) { int y; y = a * a; return y; }
} m;

int main()
{
    m.f(4);
    std::cout << m.g();
    
    return 0;
}