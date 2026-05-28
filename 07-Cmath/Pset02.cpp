#include <iostream>
#include <cmath>

int main() {
    double degrees;
    std::cout << "Enter angle in degrees: ";
    std::cin >> degrees;
    
    
    std::cout << "\n========== TRIGONOMETRIC ==========\n";
    std::cout << "sin(" << degrees << ") = " << std::sin(degrees) << "\n";
    std::cout << "cos(" << degrees << ") = " << std::cos(degrees) << "\n";
    std::cout << "tan(" << degrees << ") = " << std::tan(degrees) << "\n";
    std::cout << "cot(" << degrees << ") = " << 1.0 / std::tan(degrees) << "\n";
    
    std::cout << "\n========== INVERSE TRIGONOMETRIC ==========\n";
    std::cout << "asin(" << std::sin(degrees) << ") = " << std::asin(std::sin(degrees)) << " rad\n";
    std::cout << "acos(" << std::cos(degrees) << ") = " << std::acos(std::cos(degrees)) << " rad\n";
    std::cout << "atan(" << std::tan(degrees) << ") = " << std::atan(std::tan(degrees)) << " rad\n";
    std::cout << "acot(" << 1.0/std::tan(degrees) << ") = " << std::atan(1.0/(1.0/std::tan(degrees))) << " rad\n";
    
    std::cout << "\n========== HYPERBOLIC ==========\n";
    std::cout << "sinh(" << degrees << ") = " << std::sinh(degrees) << "\n";
    std::cout << "cosh(" << degrees << ") = " << std::cosh(degrees) << "\n";
    std::cout << "tanh(" << degrees << ") = " << std::tanh(degrees) << "\n";
    std::cout << "coth(" << degrees << ") = " << 1.0 / std::tanh(degrees) << "\n";
    
    std::cout << "\n========== INVERSE HYPERBOLIC ==========\n";
    std::cout << "asinh(" << std::sinh(degrees) << ") = " << std::asinh(std::sinh(degrees)) << "\n";
    std::cout << "acosh(" << std::cosh(degrees) << ") = " << std::acosh(std::cosh(degrees)) << "\n";
    std::cout << "atanh(" << std::tanh(degrees) << ") = " << std::atanh(std::tanh(degrees)) << "\n";
    std::cout << "acoth(" << 1.0/std::tanh(degrees) << ") = " << std::atanh(1.0/(1.0/std::tanh(degrees))) << "\n";
    
     std::cout << "\n========== ATAN2 (x,y to angle) ==========\n";
    double q, p;
    std::cout << "Enter q: ";
    std::cin >> q;
    std::cout << "Enter p: ";
    std::cin >> p;
    std::cout << "atan2(" << p << ", " << q << ") = " << std::atan2(q, p) << " rad\n";
    std::cout << "atan2(" << p << ", " << q << ") in degrees = " << std::atan2(q, p) * 180 / M_PI << "°\n";
    
    return 0;
}