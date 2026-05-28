#include <vector>
#include <iostream>

int main() {
    std::vector<int> v1 = {1, 2, 3, 4, 5};
    
    std::cout << "v1: ";
    for (int i = 0; i < v1.size(); i++) {
        std::cout << v1[i] << "\t";
    }
    std::cout << std::endl;
    
    v1.push_back(6);
    v1.push_back(7);
    
    std::cout << "After push_back: ";
    for (int i = 0; i < v1.size(); i++) {
        std::cout << v1[i] << "\t";
    }
    std::cout << std::endl;
    
    v1.pop_back();
    
    std::cout << "After pop_back: ";
    for (int i = 0; i < v1.size(); i++) {
        std::cout << v1[i] << "\t";
    }
    std::cout << std::endl;
    
    std::cout << "First element: " << v1.front() << std::endl;
    std::cout << "Last element: " << v1.back() << std::endl;
    
    std::vector<int> r1(4);
    
    std::cout << "r1 (size 4, default 0): ";
    for (int i = 0; i < r1.size(); i++) {
        std::cout << r1[i] << "\t";
    }
    std::cout << std::endl;
    
    std::vector<int> r2(4, 10);
    
    std::cout << "r2 (size 4, value 10): ";
    for (int i = 0; i < r2.size(); i++) {
        std::cout << r2[i] << "\t";
    }
    std::cout << std::endl;
    
    std::cout << "Size of v1: " << v1.size() << std::endl;
    std::cout << "Is v1 empty? " << (v1.empty() ? "Yes" : "No") << std::endl;
    
    v1.clear();
    
    std::cout << "Size after clear: " << v1.size() << std::endl;
    std::cout << "Is v1 empty? " << (v1.empty() ? "Yes" : "No") << std::endl;
    
    return 0;
}