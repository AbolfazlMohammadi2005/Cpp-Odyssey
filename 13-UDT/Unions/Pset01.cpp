#include <iostream>

union a {
    unsigned int x;      // 4 bytes
    unsigned int y[2];   // 8 bytes
};

int main()
{
    union a u;
    std::cout << sizeof(u) << std::endl;
    
    u.y[0] = 9;
    u.y[1] = 2;
    
    std::cout << u.x << std::endl;
    
    u.x = 5;
    std::cout << u.y[0] << std::endl;
    std::cout << u.y[1];
    
    return 0;
}