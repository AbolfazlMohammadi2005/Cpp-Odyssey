#include <vector>
#include <iostream>

int main() {
    std::vector<int> v = {10, 20, 30, 40, 50};
    
    std::cout << "Original: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << "\t";
    }
    std::cout << std::endl;
    
    v.insert(v.begin() + 2, 25);
    
    std::cout << "After insert 25 at position 2: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << "\t";
    }
    std::cout << std::endl;
    
    v.erase(v.begin() + 3);
    
    std::cout << "After erase position 3: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << "\t";
    }
    std::cout << std::endl;
    
    v.erase(v.begin() + 1, v.begin() + 3);
    
    std::cout << "After erase positions 1 to 2: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << "\t";
    }
    std::cout << std::endl;
    
    return 0;
}