#include <iostream>
#include <random>
#include <iomanip>

int main(){
    std::random_device rd;
    std::mt19937 engine(rd());

    double min, max;
    int count;
    
    std::cout << "Enter minimum value: ";
    std::cin >> min;
    std::cout << "Enter maximum value: ";
    std::cin >> max;
    std::cout << "How many random numbers? ";
    std::cin >> count;

    if(min > max) {
        double temp = min;
        min = max;
        max = temp;
        std::cout << "(Swapped: min=" << min << ", max=" << max << ")" << std::endl;
    }
   
    
    std::uniform_real_distribution<double> dist(min, max);
    
    std::cout << std::fixed << std::setprecision(3);
    std::cout << "Random numbers: ";
    for(int i = 0; i < count; i++) {
        double randomNumber = dist(engine);
        std::cout << randomNumber << " ";
    }
    std::cout << std::endl;
    
    return 0;
}