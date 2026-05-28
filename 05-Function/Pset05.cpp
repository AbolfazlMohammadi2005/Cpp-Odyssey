#include <iostream>

int f(int);

int main() {
    int n;
    char ch;
    
    std::cout << "=================================" << std::endl;
    std::cout << "        ODD or EVEN CHECKER       " << std::endl;
    std::cout << "=================================" << std::endl;
    
    while (true) {
        std::cout << "\nEnter a number: ";
        std::cin >> n;
        
        if (f(n))
            std::cout << "Result: " << n << " is ODD!" << std::endl;
        else
            std::cout << "Result: " << n << " is EVEN!" << std::endl;
        
        std::cout << "\n---------------------------------" << std::endl;
        std::cout << "Continue? (y/n): ";
        std::cin >> ch;
        std::cout << "---------------------------------" << std::endl;
        
        if (ch == 'n' || ch == 'N')
            break;
    }
    
    std::cout << "\nProgram terminated. Goodbye!" << std::endl;
    return 0;
}

int f(int x) {
    if (x % 2 == 0)
        return 0;
    else
        return 1;
}