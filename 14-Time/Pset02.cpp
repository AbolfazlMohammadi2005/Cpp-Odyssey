#include <iostream>
#include <ctime>

int main() {
    std::time_t now1 = std::time(nullptr);
    
    std::time_t now2;
    std::time(&now2);
    
    std::cout << now1 << std::endl;
    std::cout << now2 << std::endl;
    
    return 0;
}