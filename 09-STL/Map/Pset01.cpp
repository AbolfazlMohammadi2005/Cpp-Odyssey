#include <map>
#include <iostream>

int main() {
    std::map<int, int> m = {{1, 10}, {2, 20}, {3, 30}, {4, 40}, {5, 50}};
    
    for (auto it = m.begin(); it != m.end(); it++) {
        std::cout << it->first << ":" << it->second << std::endl;
    }
    
    std::cout << m[3] << std::endl;
    
    m[3] = 99;
    
    std::cout << m[3] << std::endl;
    
    m.erase(2);
    
    std::cout << "After erase key 2:" << std::endl;
    for (auto it = m.begin(); it != m.end(); it++) {
        std::cout << it->first << ":" << it->second << std::endl;
    }
    
    std::cout << "Size: " << m.size() << std::endl;
    
    if (m.find(4) != m.end()) {
        std::cout << "Key 4 found with value: " << m[4] << std::endl;
    }
    
    return 0;
}