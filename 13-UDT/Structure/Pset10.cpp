#include <iostream>
#include <cstdlib>
#include <cstring>

#define Length 2

struct Employee {
    char name[50];
    int id;
} e[Length];

void f(Employee t);

int main()
{
    char b[50];
    
    for(int i = 0; i < Length; i++)
    {
        std::cout << "Enter name: ";
        std::cin.getline(e[i].name, 50);
        
        std::cout << "Enter id: ";
        std::cin.getline(b, 50);
        e[i].id = atoi(b);
    }
    
    std::cout << "\nYou have entered these employees:\n";
    
    for(int n = 0; n < Length; n++)
        f(e[n]);
    
    return 0;
}

void f(Employee t)
{
    std::cout << t.name;
    std::cout << " " << t.id << std::endl;
}