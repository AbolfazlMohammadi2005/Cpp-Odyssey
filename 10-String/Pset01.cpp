#include <iostream>

int main() {
    char a[4] = {'a', 'l', 'i', '\0'};
    std::cout << a << std::endl;

    char b[4] = "ali";
    std::cout << b << std::endl;

    const char *c = "ali"; 
    std::cout << c << std::endl;

    return 0;
}