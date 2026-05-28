#include <iostream>

int main()
{
    enum x { a, b, c };
    
    int x = 8;
    
    {
        int a = 5;
        std::cout << "Inner a: " << a << std::endl;
    }
    
    {
        int a = 10;
        std::cout << "Inner a: " << a << std::endl;
    }
    
    std::cout << "Enum x value a: " << a << std::endl;
    std::cout << "Variable x: " << x << std::endl;
    
    return 0;
}