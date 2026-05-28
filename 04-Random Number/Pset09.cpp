#include <iostream>
#include <random>

int main(){
    std::random_device rd;
    std::mt19937 engine(rd());

    double trials, probability;
    int count;
    
    std::cout << "Enter trials value: ";
    std::cin >> trials;
    std::cout << "Enter probability value: ";
    std::cin >> probability;
    std::cout << "How many random numbers? ";
    std::cin >> count;
    
    std::binomial_distribution<int> dist(trials, probability);
    
    std::cout << "Random numbers: ";
    for(int i = 0; i < count; i++) {
        double randomNumber = dist(engine);
        std::cout << randomNumber << " ";
    }
    std::cout << std::endl;
    
    return 0;
}