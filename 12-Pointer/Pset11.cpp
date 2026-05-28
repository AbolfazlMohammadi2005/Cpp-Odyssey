#include <iostream>

int main()
{
    int a[] = {1, 2, 3, 4, 5};
    int* p;
    
    p = a + 4;
    
    for(int i = 1; i <= 5; i++)
    {
        std::cout << *p << std::endl;
        p--;
    }
    
    return 0;
}