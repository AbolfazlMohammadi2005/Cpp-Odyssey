#include <iostream>

int main()
{
    enum x { A, B, C, D };
    enum y { AB, BC };
    
    std::cout << "Enum x values:" << std::endl;
    std::cout << "A = " << A << std::endl;
    std::cout << "B = " << B << std::endl;
    std::cout << "C = " << C << std::endl;
    std::cout << "D = " << D << std::endl;
    
    std::cout << "\nEnum y values:" << std::endl;
    std::cout << "AB = " << AB << std::endl;
    std::cout << "BC = " << BC << std::endl;
    
    std::cout << "\nOperations:" << std::endl;
    std::cout << "A + BC = " << A + BC << std::endl;
    std::cout << "C * AB = " << C * AB << std::endl;
    
    return 0;
}