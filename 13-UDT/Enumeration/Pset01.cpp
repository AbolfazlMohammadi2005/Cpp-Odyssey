#include <iostream>

int main()
{
    enum Day { Sat, Sun, Mon, Tues, Wednes, Thurs, Fri };
    
    std::cout << Sat << std::endl;
    std::cout << Tues + Mon << std::endl;
    std::cout << Fri - Sat << std::endl;
    std::cout << Wednes / Mon << std::endl;
    
    return 0;
}