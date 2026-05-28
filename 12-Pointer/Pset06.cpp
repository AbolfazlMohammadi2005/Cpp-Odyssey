#include <iostream>

int main()
{
    int x = 3;
    int* px = &x;
    
    int y = 5;
    int* py = &y;
    
    std::cout << py - px << std::endl;
    
    if(px == py)
        std::cout << "equal";
    else
        std::cout << "not equal";
    
    return 0;
}