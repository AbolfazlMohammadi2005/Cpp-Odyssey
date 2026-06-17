#include <iostream>
#include <ctime>

int main() {
    std::time_t timestamp = std::time(nullptr);
    std::cout << std::ctime(&timestamp);
    return 0;
}