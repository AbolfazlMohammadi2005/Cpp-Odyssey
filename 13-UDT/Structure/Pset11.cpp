#include <iostream>
#include <cmath>

struct a
{
    float radius;
    double angle;
};

struct b
{
    float area;
    double sine;
};

b f(struct a);

int main()
{
    a k;
    k.radius = 3;
    k.angle = 0.8;
    
    b y;
    y = f(k);
    
    std::cout << " area : " << y.area << "\n";
    std::cout << " sine : " << y.sine << "\n";
    
    return 0;
}

b f(struct a m)
{
    b x;
    x.area = pow(m.radius, 2);
    x.sine = sin(m.angle);
    
    return x;
}