#include <iostream>
#include <cmath>

void f(double, double, double);

int main() {
    double a, b, c;
    
    std::cout << "=================================" << std::endl;
    std::cout << "     QUADRATIC EQUATION SOLVER    " << std::endl;
    std::cout << "        ax^2 + bx + c = 0         " << std::endl;
    std::cout << "=================================" << std::endl;
    
    std::cout << "\nEnter a: ";
    std::cin >> a;
    std::cout << "---------------------------------" << std::endl;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "---------------------------------" << std::endl;
    std::cout << "Enter c: ";
    std::cin >> c;
    std::cout << "---------------------------------" << std::endl;
    
    f(a, b, c);
    
    return 0;
}

void f(double a, double b, double c) {
    double root1, root2, Delta;
    
    if (a != 0) {
        Delta = b * b - 4 * a * c;
        
        if (Delta > 0) {
            root1 = (-b + sqrt(Delta)) / (2 * a);
            root2 = (-b - sqrt(Delta)) / (2 * a);
            std::cout << "\nTwo real roots:" << std::endl;
            std::cout << "root1 = " << root1 << std::endl;
            std::cout << "root2 = " << root2 << std::endl;
        }
        else if (Delta == 0) {
            root1 = -b / (2 * a);
            std::cout << "\nOne real root (double root):" << std::endl;
            std::cout << "root = " << root1 << std::endl;
        }
        else {
            double realPart = -b / (2 * a);
            double imagPart = sqrt(-Delta) / (2 * a);
            std::cout << "\nTwo complex roots:" << std::endl;
            std::cout << "root1 = " << realPart << " + " << imagPart << "i" << std::endl;
            std::cout << "root2 = " << realPart << " - " << imagPart << "i" << std::endl;
        }
    }
    else if (b != 0) {
        root1 = -c / b;
        std::cout << "\nLinear equation (a=0):" << std::endl;
        std::cout << "root = " << root1 << std::endl;
    }
    else if (c != 0) {
        std::cout << "\nNo solution (0 = " << c << ")" << std::endl;
    }
    else {
        std::cout << "\nInfinite solutions (identity)" << std::endl;
    }
}