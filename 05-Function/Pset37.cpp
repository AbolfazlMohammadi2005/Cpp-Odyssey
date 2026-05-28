#include <iostream>

int fibo(int);

int main() {
    int n;
    
    std::cout << "=================================" << std::endl;
    std::cout << "     FIBONACCI CALCULATOR         " << std::endl;
    std::cout << "=================================" << std::endl;
    
    std::cout << "\nEnter n: ";
    std::cin >> n;
    
    std::cout << "---------------------------------" << std::endl;
    std::cout << "Fibonacci(" << n << ") = " << fibo(n) << std::endl;
    std::cout << "---------------------------------" << std::endl;
    
    return 0;
}

int fibo(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibo(n - 1) + fibo(n - 2);
}