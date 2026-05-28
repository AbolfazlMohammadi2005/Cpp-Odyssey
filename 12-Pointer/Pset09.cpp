#include <iostream>

int main()
{
    int a = 3;
    
    int *p, **q, ***t;
    
    p = &a;
    q = &p;
    t = &q;
    
    // t -> q -> p -> a
    
    std::cout << *p << std::endl;
    std::cout << **q << std::endl;
    std::cout << ***t << std::endl;
    
    std::cout << "\n\n....................\n\n";
    
    std::cout << p << std::endl;
    std::cout << q << std::endl;
    std::cout << t << std::endl;
    
    std::cout << "\n\n....................\n\n";
    
    std::cout << *q << std::endl;
    std::cout << **t << std::endl;
    
    std::cout << *t << std::endl;
    
    return 0;
}