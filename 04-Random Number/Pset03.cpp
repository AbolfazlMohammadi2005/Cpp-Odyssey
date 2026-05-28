#include <iostream>
#include <random>

int main() {
    std::random_device rd;
    std::mt19937 engine(rd());
    
    int min, max;
    std::cout << "Enter minimum value: ";
    std::cin >> min;
    std::cout << "Enter maximum value: ";
    std::cin >> max;
    
    // Check if user entered min > max
    if(min > max) {
        int temp = min;
        min = max;
        max = temp;
        std::cout << "(Swapped: min=" << min << ", max=" << max << ")" << std::endl;
    }
    
    std::uniform_int_distribution<int> dist(min, max);
    int randomNumber = dist(engine);
    
    std::cout << "Random number between " << min << " and " << max << ": " << randomNumber << std::endl;
    
    return 0;
}