#include <iostream>
#include <ctime>

int main() {
    std::time_t now = std::time(nullptr);
    std::tm* local_time = std::localtime(&now);
    
    char buffer[80];
    
    std::strftime(buffer, sizeof(buffer), "%Y/%m/%d %H:%M:%S", local_time);
    std::cout << buffer << std::endl;
    
    std::strftime(buffer, sizeof(buffer), "%A %B %d, %Y", local_time);
    std::cout << buffer << std::endl;
    
    return 0;
}