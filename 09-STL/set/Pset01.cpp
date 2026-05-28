#include <set>
#include <iostream>

int main() {
    std::set<int> s = {50, 20, 60, 10, 40, 30, 20, 10};
    
    std::cout << "Original set (sorted, no duplicates): ";
    for (int value : s) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    s.insert(25);
    s.insert(20);
    
    std::cout << "After insert 25 and 20: ";
    for (int value : s) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    s.erase(40);
    
    std::cout << "After erase 40: ";
    for (int value : s) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    std::cout << "Size: " << s.size() << std::endl;
    std::cout << "Is empty? " << (s.empty() ? "Yes" : "No") << std::endl;
    
    if (s.find(30) != s.end()) {
        std::cout << "30 found in set" << std::endl;
    }
    
    if (s.count(100)) {
        std::cout << "100 found" << std::endl;
    } else {
        std::cout << "100 not found" << std::endl;
    }
    
    std::cout << "Lower bound of 25: " << *s.lower_bound(25) << std::endl;
    std::cout << "Upper bound of 25: " << *s.upper_bound(25) << std::endl;
    
    s.clear();
    std::cout << "Size after clear: " << s.size() << std::endl;
    
    return 0;
}