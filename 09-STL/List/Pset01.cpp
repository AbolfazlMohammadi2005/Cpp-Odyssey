#include <list>
#include <iostream>

int main() {
    std::list<int> l1 = {1, 2, 3, 4, 5};
    
    std::cout << "Original list: ";
    for (int value : l1) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    l1.push_back(6);
    l1.push_front(0);
    
    std::cout << "After push_back and push_front: ";
    for (int value : l1) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    l1.pop_back();
    l1.pop_front();
    
    std::cout << "After pop_back and pop_front: ";
    for (int value : l1) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    std::cout << "First element: " << l1.front() << std::endl;
    std::cout << "Last element: " << l1.back() << std::endl;
    
    std::cout << "Size: " << l1.size() << std::endl;
    std::cout << "Is empty? " << (l1.empty() ? "Yes" : "No") << std::endl;
    
    l1.clear();
    std::cout << "Size after clear: " << l1.size() << std::endl;
    
    return 0;
}