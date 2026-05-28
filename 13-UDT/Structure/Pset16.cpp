#include <iostream>
#include <cstring>

struct Name {
    char firstname[80];
    char lastname[80];
};

struct Date {
    int day;
    int month;
    int year;
};

struct Person {
    Name n;
    Date b;
};

int main()
{
    Person h = { { "Fereydoon", "Yaychi" }, { 1, 4, 2000 } };
    
    std::cout << sizeof(h) << std::endl;
    std::cout << h.n.firstname << std::endl;
    std::cout << h.b.year << std::endl;
    
    return 0;
}