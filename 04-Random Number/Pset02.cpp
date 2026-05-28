#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(0));
    
    int min, max, count;
    
    std::cout << "Enter minimum value: ";
    std::cin >> min;
    std::cout << "Enter maximum value: ";
    std::cin >> max;
    std::cout << "How many random numbers? ";
    std::cin >> count;
    
    if(min > max) {
        int temp = min;
        min = max;
        max = temp;
        std::cout << "(Swapped: min=" << min << ", max=" << max << ")" << std::endl;
    }
    
    std::cout << "Random numbers: ";
    for(int i = 0; i < count; i++) {
        int randomNumber = (rand() % (max - min + 1)) + min;
        std::cout << randomNumber << " ";
    }
    std::cout << std::endl;
    
    return 0;
}