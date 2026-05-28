#include <iostream>
#include <random>

int main(){
    std::random_device rd;
    std::mt19937 engine(rd());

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
   
    std::uniform_int_distribution<int> dist(min, max); 
    
    std::cout << "Random numbers: ";
    for(int i = 0; i < count; i++) {
        
        int randomNumber = dist(engine);
        std::cout << randomNumber << " ";
    }
    std::cout << std::endl;
    
    return 0;
}