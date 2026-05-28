#include <iostream>
#include <cmath>

double f(double);
double distance(double, double, double, double);

int main() {
    double x1, y1, x2, y2;
    
    std::cout << "=================================" << std::endl;
    std::cout << "     DISTANCE CALCULATOR          " << std::endl;
    std::cout << "=================================" << std::endl;
    
    std::cout << "\nEnter point A (x y): ";
    std::cin >> x1 >> y1;
    
    std::cout << "Enter point B (x y): ";
    std::cin >> x2 >> y2;
    
    std::cout << "---------------------------------" << std::endl;
    std::cout << "Distance between A and B: " << distance(x1, y1, x2, y2) << std::endl;
    std::cout << "---------------------------------" << std::endl;
    
    return 0;
}

double f(double n) {
    return n * n;
}

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(f(x2 - x1) + f(y2 - y1));
}