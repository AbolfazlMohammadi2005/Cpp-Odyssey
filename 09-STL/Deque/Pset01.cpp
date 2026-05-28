#include <deque>
#include <iostream>

int main() {
    std::deque<int> d = {10, 20, 30, 40, 50};
    
    std::cout << "Original: ";
    for (int i = 0; i < d.size(); i++) {
        std::cout << d[i] << "\t";
    }
    std::cout << std::endl;
    
    d.push_back(60);
    d.push_front(5);
    
    std::cout << "After push_back and push_front: ";
    for (int i = 0; i < d.size(); i++) {
        std::cout << d[i] << "\t";
    }
    std::cout << std::endl;
    
    d.pop_back();
    d.pop_front();
    
    std::cout << "After pop_back and pop_front: ";
    for (int i = 0; i < d.size(); i++) {
        std::cout << d[i] << "\t";
    }
    std::cout << std::endl;
    
    std::cout << "Front: " << d.front() << std::endl;
    std::cout << "Back: " << d.back() << std::endl;
    std::cout << "Size: " << d.size() << std::endl;
    
    d[2] = 100;
    
    std::cout << "After modifying index 2: ";
    for (int i = 0; i < d.size(); i++) {
        std::cout << d[i] << "\t";
    }
    std::cout << std::endl;
    
    d.insert(d.begin() + 2, 25);
    
    std::cout << "After insert at position 2: ";
    for (int i = 0; i < d.size(); i++) {
        std::cout << d[i] << "\t";
    }
    std::cout << std::endl;
    
    d.erase(d.begin() + 3);
    
    std::cout << "After erase position 3: ";
    for (int i = 0; i < d.size(); i++) {
        std::cout << d[i] << "\t";
    }
    std::cout << std::endl;
    
    std::deque<int> d2(4, 7);
    
    std::cout << "d2 (size 4, value 7): ";
    for (int i = 0; i < d2.size(); i++) {
        std::cout << d2[i] << "\t";
    }
    std::cout << std::endl;
    
    d.swap(d2);
    
    std::cout << "d after swap: ";
    for (int i = 0; i < d.size(); i++) {
        std::cout << d[i] << "\t";
    }
    std::cout << std::endl;
    
    d.clear();
    
    std::cout << "Size after clear: " << d.size() << std::endl;
    std::cout << "Is empty? " << (d.empty() ? "Yes" : "No") << std::endl;
    
    return 0;
}