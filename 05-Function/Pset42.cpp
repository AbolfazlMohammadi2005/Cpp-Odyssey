#include <iostream>
#include <string>

struct Car {
    std::string brand;
    int year;
    
    void increment_year() {
        ++year;
    }
    
    void display() const {
        std::cout << "The " << brand << " is now from year " << year << ".\n";
    }
};

int main() {
    Car my_car{"Toyota", 2020};
    my_car.increment_year();
    my_car.display();
    
    return 0;
}