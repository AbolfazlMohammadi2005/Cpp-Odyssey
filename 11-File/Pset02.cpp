#include <iostream>
#include <fstream>
#include <cstdlib>

int main() {
    char ch;
    std::ofstream f1("B", std::ios::binary);
    
    if (!f1) {
        std::cerr << "Error: Could not open file for writing!\n";
        std::exit(1);
    }
    
    std::cout << "Enter text (press Enter to stop):\n";
    
    do {
        std::cin.get(ch);
        if (ch == '\n') break;
        f1.put(ch);
    } while (1);
    
    f1.close();
    
    std::cout << "\nOutput:\n";
    
    std::ifstream f2("B", std::ios::binary);
    
    if (!f2) {
        std::cerr << "Error: Could not open file for reading!\n";
        std::exit(1);
    }
    
    f2.get(ch);
    while (!f2.eof()) {
        std::cout << ch;
        f2.get(ch);
    }
    
    f2.close();
    
    return 0;
}