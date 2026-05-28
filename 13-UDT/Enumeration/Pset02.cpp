#include <iostream>

int main()
{
    int x;
    
    enum data { A = 3, B = 4, C = 2 }; 
    
    x = A * B * C;
    
    std::cout << x;
    
    return 0;
}