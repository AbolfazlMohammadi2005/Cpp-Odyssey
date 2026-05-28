#include <iostream>

int main()
{
    enum x { a = 12, b, c, d, e };
    x v1 = a;
    x v2 = e;
    
    for(int i = v1; i <= v2; i++)
        std::cout << i << std::endl;
    
    return 0;
}