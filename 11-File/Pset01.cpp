#include <iostream>
#include <fstream>
#include <cstdlib>

int main() {
    char ch;
    char exitKey;
    
    std::ofstream f1("A.txt");
    
    if (!f1) {
        std::cerr << "Error: Could not open file for writing!\n";
        std::exit(1);
    }
    
    std::cout << "Enter text (press $ to stop writing):\n";
    
    do {
        std::cin.get(ch);
        if (ch != '$') {
            f1.put(ch);
        }
    } while (ch != '$');
    
    f1.close();
    std::cout << "File saved successfully!\n\n";
    
    std::cout << "Reading from file...\n";
    std::cout << "Output:\n";
    
    std::ifstream f2("A.txt");
    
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
    
    std::cout << "\n\nPress any key + Enter to exit... ";
    std::cin >> exitKey;
    
    return 0;
}