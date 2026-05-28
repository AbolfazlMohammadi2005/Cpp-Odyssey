#include <iostream>
#include <cmath>

int main() {
    double x, y;
    std::cout << "Enter first number (x): ";
    std::cin >> x;
    std::cout << "Enter second number (y): ";
    std::cin >> y;
    
    std::cout << "\n========== MINIMUM & MAXIMUM ==========\n";
    std::cout << "fmax(" << x << ", " << y << ") = " << std::fmax(x, y) << "\n";
    std::cout << "fmin(" << x << ", " << y << ") = " << std::fmin(x, y) << "\n";
    
    std::cout << "\n========== HYPOTENUSE ==========\n";
    std::cout << "hypot(" << x << ", " << y << ") = " << std::hypot(x, y) << "\n";
    
    return 0;
}