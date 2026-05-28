#include <iostream>

template <typename T>
T add(T a, T b) 
{
    return a + b;
}

template <typename T>
T max(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
T min(T a, T b) {
    return (a < b) ? a : b;
}

template <typename T>
void swap(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T1, typename T2>
T1 multiply(T1 a, T2 b) {
    return a * b;
}

int main() {
    int x, y;
    double a, b;
    
    std::cout << "Enter two integers: ";
    std::cin >> x >> y;
    std::cout << "add: " << add(x, y) << std::endl;
    std::cout << "max: " << max(x, y) << std::endl;
    std::cout << "min: " << min(x, y) << std::endl;
    std::cout << "before swap: " << x << ", " << y << std::endl;
    swap(x, y);
    std::cout << "after swap: " << x << ", " << y << std::endl;
    
    std::cout << "\nEnter two doubles: ";
    std::cin >> a >> b;
    std::cout << "add: " << add(a, b) << std::endl;
    std::cout << "max: " << max(a, b) << std::endl;
    std::cout << "min: " << min(a, b) << std::endl;
    std::cout << "before swap: " << a << ", " << b << std::endl;
    swap(a, b);
    std::cout << "after swap: " << a << ", " << b << std::endl;
    
    int p;
    double q;
    std::cout << "\nEnter integer and double for multiply: ";
    std::cin >> p >> q;
    std::cout << "result: " << multiply(p, q) << std::endl;
    
    return 0;
}