#include <iostream>
#include <cmath>

int main() {
    double x;
    std::cout << "Enter x: ";
    std::cin >> x;
    
    std::cout << "abs: " << std::abs(x) << "\n";
    std::cout << "fabs: " << std::fabs(x) << "\n";
    std::cout << "ceil: " << std::ceil(x) << "\n";
    std::cout << "floor: " << std::floor(x) << "\n";
    std::cout << "round: " << std::round(x) << "\n";
    std::cout << "trunc: " << std::trunc(x) << "\n";
    std::cout << "rint: " << std::rint(x) << "\n";
    
    return 0;
}