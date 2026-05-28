#include <iostream>
#include <cstring>

struct Name {
    char firstname[80];
    char lastname[80];
    void show() { std::cout << firstname << " " << lastname << std::endl; }
};

struct Date {
    int day;
    int month;
    int year;
    void show() { std::cout << month << "/" << day << "/" << year << std::endl; }
};

struct Person {
    Name n;
    Date b;
    void show() { std::cout << std::endl; n.show(); std::cout << "Birthday: "; b.show(); }
};

int main()
{
    Person h = { { "Fereydoon", "Yaychi" }, { 13, 2, 2005 } };
    
    h.show();
    
    return 0;
}