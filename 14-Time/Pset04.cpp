#include <iostream>
#include <ctime>

int main() {
    std::time_t now = std::time(nullptr);
    std::tm* local_time = std::localtime(&now);
    
    std::cout << local_time->tm_year + 1900 << std::endl;
    std::cout << local_time->tm_mon + 1 << std::endl;
    std::cout << local_time->tm_mday << std::endl;
    std::cout << local_time->tm_hour << std::endl;
    std::cout << local_time->tm_min << std::endl;
    std::cout << local_time->tm_sec << std::endl;
    std::cout << local_time->tm_wday << std::endl;
    std::cout << local_time->tm_yday << std::endl;
    
    return 0;
}