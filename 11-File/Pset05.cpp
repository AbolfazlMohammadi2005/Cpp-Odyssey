#include <iostream>
#include <fstream>

int main() {
    char s[80];
    char ch;
    
    std::ifstream f1("E");
    if (f1) {
        while (f1.get(ch))
            std::cout << ch;
    }
    f1.close();
    
    std::ofstream f2("E", std::ios::app);
    if (!f2)
        return 1;
    
    std::cout << "\nEnter : ";
    std::cin >> s;
    f2 << s << "\n";
    f2.close();
    
    return 0;
}