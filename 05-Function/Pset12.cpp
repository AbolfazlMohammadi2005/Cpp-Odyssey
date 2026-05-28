#include <iostream>

float area(float);
float volume(float, float);

int main() {
    float r, h;
    
    std::cout << "=================================" << std::endl;
    std::cout << "     CYLINDER CALCULATOR          " << std::endl;
    std::cout << "=================================" << std::endl;
    
    std::cout << "\nEnter radius (r): ";
    std::cin >> r;
    
    std::cout << "Enter height (h): ";
    std::cin >> h;
    
    std::cout << "---------------------------------" << std::endl;
    std::cout << "Area of base: " << area(r) << std::endl;
    std::cout << "Volume of cylinder: " << volume(r, h) << std::endl;
    std::cout << "---------------------------------" << std::endl;
    
    return 0;
}

float area(float r) {
    return 3.1415 * r * r;
}

float volume(float r, float h) {
    return area(r) * h;
}