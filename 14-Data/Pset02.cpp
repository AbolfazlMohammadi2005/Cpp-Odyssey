#include <iostream>
#include <ctime>

int main() {
    std::time_t timestamp = std::time(nullptr);
    std::tm* local_time = std::localtime(&timestamp);
    
    std::cout << "Current time details:\n";
    std::cout << "Seconds: " << local_time->tm_sec << "\n";
    std::cout << "Minutes: " << local_time->tm_min << "\n";
    std::cout << "Hours: " << local_time->tm_hour << "\n";
    std::cout << "Day of month: " << local_time->tm_mday << "\n";
    std::cout << "Month (0-11): " << local_time->tm_mon << "\n";
    std::cout << "Years since 1900: " << local_time->tm_year << "\n";
    std::cout << "Weekday (0-6, Sunday=0): " << local_time->tm_wday << "\n";
    std::cout << "Day of year (0-365): " << local_time->tm_yday << "\n";
    std::cout << "DST in effect: " << (local_time->tm_isdst > 0 ? "Yes" : "No") << "\n";
    
    return 0;
}