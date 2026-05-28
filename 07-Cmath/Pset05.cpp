#include <iostream>
#include <cmath>

int main() {
    double x;
    std::cout << "Enter x: ";
    std::cin >> x;
    
    std::cout << "\n========== GAMMA FUNCTIONS ==========\n";
    std::cout << "tgamma(" << x << ") = " << std::tgamma(x) << "\n";
    std::cout << "lgamma(" << x << ") = " << std::lgamma(x) << "\n";
    
    std::cout << "\n========== ERROR FUNCTIONS ==========\n";
    std::cout << "erf(" << x << ") = " << std::erf(x) << "\n";
    std::cout << "erfc(" << x << ") = " << std::erfc(x) << "\n";
    
    return 0;
}