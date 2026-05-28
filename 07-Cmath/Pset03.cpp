#include <iostream>
#include <cmath>

int main() {
    double x;
    std::cout << "Enter x: ";
    std::cin >> x;
    
    std::cout << "\n========== POWER AND ROOT ==========\n";
    double exponent;
    std::cout << "Enter exponent for pow: ";
    std::cin >> exponent;
    std::cout << "pow(" << x << ", " << exponent << ") = " << std::pow(x, exponent) << "\n";
    std::cout << "sqrt(" << x << ") = " << std::sqrt(x) << "\n";
    std::cout << "cbrt(" << x << ") = " << std::cbrt(x) << "\n";
    
    std::cout << "\n========== EXPONENTIAL ==========\n";
    std::cout << "exp(" << x << ") = " << std::exp(x) << "\n";
    std::cout << "exp2(" << x << ") = " << std::exp2(x) << "\n";
    std::cout << "expm1(" << x << ") = " << std::expm1(x) << "\n";
    
    std::cout << "\n========== LOGARITHMS ==========\n";
    std::cout << "log(" << x << ") = " << std::log(x) << "\n";
    std::cout << "log10(" << x << ") = " << std::log10(x) << "\n";
    std::cout << "log2(" << x << ") = " << std::log2(x) << "\n";
    std::cout << "log1p(" << x << ") = " << std::log1p(x) << "\n";
    std::cout << "logb(" << x << ") = " << std::logb(x) << "\n";
    std::cout << "ilogb(" << x << ") = " << std::ilogb(x) << "\n";
    
    std::cout << "\n========== CUSTOM BASE LOGARITHM ==========\n";
    double base;
    std::cout << "Enter base for logarithm: ";
    std::cin >> base;
    std::cout << "log_" << base << "(" << x << ") = " << std::log(x) / std::log(base) << "\n";
    
    return 0;
}