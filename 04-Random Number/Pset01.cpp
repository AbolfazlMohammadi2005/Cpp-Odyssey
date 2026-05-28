#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(0));
    
    int min, max;
    std::cout << "Enter minimum value: ";
    std::cin >> min;
    std::cout << "Enter maximum value: ";
    std::cin >> max;
    
    // Swap if user entered min > max
    if(min > max) {
        int temp = min;
        min = max;
        max = temp;
        std::cout << "(Swapped: min=" << min << ", max=" << max << ")" << std::endl;
    }
    
    int randomNumber = (rand() % (max - min + 1)) + min;
    std::cout << "Random number between " << min << " and " << max << ": " << randomNumber << std::endl;
    
    return 0;
}