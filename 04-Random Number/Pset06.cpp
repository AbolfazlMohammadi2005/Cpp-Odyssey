#include <iostream>
#include <random>
#include <iomanip>

int main(){
    std::random_device rd;
    std::mt19937 engine(rd());

    double mean, stddev;
    int count;
    
    std::cout << "Enter mean value: ";
    std::cin >> mean;
    std::cout << "Enter stddev value: ";
    std::cin >> stddev;
    std::cout << "How many random numbers? ";
    std::cin >> count;

    if(mean > stddev) {
        double temp = mean;
        mean = stddev;
        stddev = temp;
        std::cout << "(Swapped: mean=" << mean << ", stddev=" << stddev << ")" << std::endl;
    }
   
    
    std::normal_distribution<double> dist(mean, stddev);
    
    std::cout << std::fixed << std::setprecision(3);
    std::cout << "Random numbers: ";
    for(int i = 0; i < count; i++) {
        double randomNumber = dist(engine);
        std::cout << randomNumber << " ";
    }
    std::cout << std::endl;
    
    return 0;
}