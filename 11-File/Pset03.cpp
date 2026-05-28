#include <iostream>
#include <fstream>
#include <cstdlib>

int main() {
    char s[10];
    
    std::ofstream f1("C");
    
    if (!f1) {
        std::cerr << "Error: Could not open file for writing!\n";
        std::exit(1);
    }
    
    std::cout << "Enter words (Ctrl+Z or Ctrl+D to stop):\n";
    
    while (std::cin >> s)
        f1 << s << ' ';
    
    f1.close();
    
    std::cout << "\nOutput:\n";
    
    std::ifstream f2("C");
    
    if (!f2) {
        std::cerr << "Error: Could not open file for reading!\n";
        std::exit(1);
    }
    
    f2 >> s;
    
    while (!f2.eof()) {
        std::cout << s << std::endl;
        f2 >> s;
    }
    
    f2.close();
    
    return 0;
}