#include <iostream>
#include <random>

int main(){
    std::random_device rd;
    std::mt19937 engine(rd());

    double lambda;
    int count;
    
    std::cout << "Enter lambda value: ";
    std::cin >> lambda;
    std::cout << "How many random numbers? ";
    std::cin >> count;
    
    std::poisson_distribution<int> dist(lambda);
    
    std::cout << "Random numbers: ";
    for(int i = 0; i < count; i++) {
        double randomNumber = dist(engine);
        std::cout << randomNumber << " ";
    }
    std::cout << std::endl;
    
    return 0;
}