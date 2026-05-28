#include <iostream>

int main()
{
    int x = 1;
    int y = 2;
    
    int* px;
    int* py;
    
    px = &x;
    py = &y;
    
    std::cout << px << std::endl;
    std::cout << py << std::endl;
    
    py = px;
    
    std::cout << px << std::endl;
    std::cout << py << std::endl;
    
    std::cout << *px << std::endl;
    std::cout << *py << std::endl;
    
    
    return 0;
}