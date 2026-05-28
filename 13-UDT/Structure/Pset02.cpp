#include <iostream>
#include <cstring>

struct Point {
    int x;
    int y;
};

struct Rectangle {
    int left;
    int top;
    int width;
    int height;
};

struct book {
    char author[30];
    char title[30];
    float price;
};

struct car {
    double engine_size;
    int num_doors;
};

struct Child {
    double height;
    double weight;
    int years;
    int months;
    char gender;
};

int main()
{
    // Example 1: Point
    Point p1 = { 10, 20 };
    Point p2;
    p2.x = 30;
    p2.y = 40;
    
    std::cout << "Point 1: (" << p1.x << ", " << p1.y << ")" << std::endl;
    std::cout << "Point 2: (" << p2.x << ", " << p2.y << ")" << std::endl;
    std::cout << std::endl;
    
    // Example 2: Rectangle
    Rectangle rect = { 100, 150, 50, 80 };
    int right = rect.left + rect.width;
    int bottom = rect.top + rect.height;
    
    std::cout << "Rectangle: left=" << rect.left << ", top=" << rect.top;
    std::cout << ", width=" << rect.width << ", height=" << rect.height << std::endl;
    std::cout << "Right=" << right << ", Bottom=" << bottom << std::endl;
    std::cout << std::endl;
    
    // Example 3: book
    book b1;
    strcpy(b1.author, "Bjarne Stroustrup");
    strcpy(b1.title, "The C++ Programming Language");
    b1.price = 79.99;
    
    book b2 = { "Stephen Prata", "C++ Primer Plus", 89.50 };
    
    std::cout << "Book 1: " << b1.title << " by " << b1.author << " - $" << b1.price << std::endl;
    std::cout << "Book 2: " << b2.title << " by " << b2.author << " - $" << b2.price << std::endl;
    std::cout << std::endl;
    
    // Example 4: car
    car myCar;
    myCar.engine_size = 2.5;
    myCar.num_doors = 4;
    
    car yourCar = { 1.8, 2 };
    
    std::cout << "My car: " << myCar.engine_size << "L, " << myCar.num_doors << " doors" << std::endl;
    std::cout << "Your car: " << yourCar.engine_size << "L, " << yourCar.num_doors << " doors" << std::endl;
    std::cout << std::endl;
    
    // Example 5: Child
    Child a = { 20.0, 12.4, 95, 2, 'f' };
    Child b = { 18.5, 11.2, 84, 9, 'm' };
    
    std::cout << "Child A: height=" << a.height << ", weight=" << a.weight;
    std::cout << ", age=" << a.years << " years " << a.months << " months";
    std::cout << ", gender=" << (a.gender == 'f' ? "Female" : "Male") << std::endl;
    
    std::cout << "Child B: height=" << b.height << ", weight=" << b.weight;
    std::cout << ", age=" << b.years << " years " << b.months << " months";
    std::cout << ", gender=" << (b.gender == 'f' ? "Female" : "Male") << std::endl;
    
    return 0;
}