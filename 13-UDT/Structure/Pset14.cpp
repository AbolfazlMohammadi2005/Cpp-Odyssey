#include <iostream>
#include <cstring>

struct mystruct
{
    int x;
    int y;
};

int main()
{
    mystruct s, d;
    s.x = 2;
    s.y = 6;
    
    memcpy(&d, &s, sizeof(s));
    
    std::cout << d.x << std::endl;
    std::cout << d.y << std::endl;
    
    return 0;
}