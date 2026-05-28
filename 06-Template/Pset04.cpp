#include <iostream>

template <typename T>
T absolute(T value)
{
    if(value < 0) {
        return -value;
    }
    return value;
}

template <typename T>
T power(T base, int exponent) 
{
    T result = 1;
    for(int i = 0; i < exponent; i++) {
        result = result * base;
    }
    return result;
}

template <typename T>
T sumOfArray(T arr[], int size) 
{
    T sum = 0;
    for(int i = 0; i < size; i++) {
        sum = sum + arr[i];
    }
    return sum;
}

template <typename T>
T average(T arr[], int size) 
{
    if(size == 0) {
        return 0;
    }
    return sumOfArray(arr, size) / size;
}

template <typename T>
T factorial(T n) 
{
    T result = 1;
    for(T i = 2; i <= n; i++) {
        result = result * i;
    }
    return result;
}

template <typename T>
T clamp(T value, T low, T high) 
{
    if(value < low) return low;
    if(value > high) return high;
    return value;
}

template <typename T>
bool isEqual(T a, T b) 
{
    return a == b;
}

template <typename T>
T square(T value) {
    return value * value;
}

int main() {
    int x, exponent;
    std::cout << "Enter integer and exponent: ";
    std::cin >> x >> exponent;
    std::cout << "power: " << power(x, exponent) << std::endl;
    std::cout << "square: " << square(x) << std::endl;
    std::cout << "absolute of -" << x << ": " << absolute(-x) << std::endl;
    std::cout << "factorial of " << x << ": " << factorial(x) << std::endl;
    
    double a, b, low, high;
    std::cout << "\nEnter two doubles: ";
    std::cin >> a >> b;
    std::cout << "isEqual: " << isEqual(a, b) << std::endl;
    
    std::cout << "Enter low and high for clamp: ";
    std::cin >> low >> high;
    std::cout << "clamp(" << a << ", " << low << ", " << high << ") = " << clamp(a, low, high) << std::endl;
    
    int size;
    std::cout << "\nEnter array size: ";
    std::cin >> size;
    
    double arr[100];
    std::cout << "Enter " << size << " numbers: ";
    for(int i = 0; i < size; i++) {
        std::cin >> arr[i];
    }
    std::cout << "sum: " << sumOfArray(arr, size) << std::endl;
    std::cout << "average: " << average(arr, size) << std::endl;
    
    return 0;
}