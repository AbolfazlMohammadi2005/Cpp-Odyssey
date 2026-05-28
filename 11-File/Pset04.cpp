#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>

int main() {
    std::string s;
    float x;
    
    std::ofstream f1("D");
    
    if (!f1) {
        std::cerr << "Error: Could not open file for writing!\n";
        std::exit(1);
    }
    
    std::cout << "Enter (name and number) - Ctrl+Z/Ctrl+D to stop:\n";
    
    while (std::cin >> s >> x)
        f1 << s << ' ' << x << ' ';
    
    f1.close();
    
    std::cout << "\nOutput:\n";
    
    std::ifstream f2("D");
    
    if (!f2) {
        std::cerr << "Error: Could not open file for reading!\n";
        std::exit(1);
    }
    
    while (f2 >> s >> x) {
        std::cout << s << "  " << x << std::endl;
    }
    
    f2.close();
    
    return 0;
}