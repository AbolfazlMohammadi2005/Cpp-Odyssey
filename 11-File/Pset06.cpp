#include <fstream>
#include <iostream>

int main() {
    int b[5] = {10, 11, 12, 13, 14};
    
    std::ofstream f1("F.dat", std::ios::binary);
    
    if (!f1) {
        std::cerr << "Error: Cannot create file!\n";
        return 1;
    }
    
    f1.write(reinterpret_cast<char*>(b), sizeof(b));
    f1.close();
    
    int b2[5] = {0};
    
    std::ifstream f2("F.dat", std::ios::binary);
    
    if (!f2) {
        std::cerr << "Error: Cannot open file for reading!\n";
        return 1;
    }
    
    f2.read(reinterpret_cast<char*>(b2), sizeof(b2));
    f2.close();
    
    for (int i = 0; i < 5; i++)
        std::cout << b2[i] << "  ";
    
    return 0;
}