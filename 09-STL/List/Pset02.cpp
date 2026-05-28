#include <list>
#include <iostream>

int main() {
    std::list<int> l = {10, 20, 30, 40, 50};
    
    std::cout << "Original: ";
    for (int value : l) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    auto it = l.begin();
    std::advance(it, 2);
    l.insert(it, 25);
    
    std::cout << "After insert 25 at position 2: ";
    for (int value : l) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    it = l.begin();
    std::advance(it, 3);
    l.erase(it);
    
    std::cout << "After erase position 3: ";
    for (int value : l) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    l.push_front(5);
    l.push_back(55);
    
    std::cout << "After push_front and push_back: ";
    for (int value : l) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    std::list<int> l2 = {100, 200, 300};
    
    l.merge(l2);
    
    std::cout << "After merge with {100,200,300}: ";
    for (int value : l) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    std::cout << "l2 size after merge: " << l2.size() << std::endl;
    
    l.sort();
    
    std::cout << "After sort: ";
    for (int value : l) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    l.unique();
    
    std::cout << "After unique: ";
    for (int value : l) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    l.reverse();
    
    std::cout << "After reverse: ";
    for (int value : l) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    std::list<int> l3 = {1, 2, 3, 4, 5};
    std::list<int> l4 = {10, 20, 30};
    
    auto it2 = l3.begin();
    std::advance(it2, 2);
    l3.splice(it2, l4);
    
    std::cout << "After splice: ";
    for (int value : l3) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    std::cout << "l4 size after splice: " << l4.size() << std::endl;
    
    l3.remove(3);
    
    std::cout << "After remove(3): ";
    for (int value : l3) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    l3.remove_if([](int n) {
        return n > 20;
    });
    
    std::cout << "After remove_if (n > 20): ";
    for (int value : l3) {
        std::cout << value << "\t";
    }
    std::cout << std::endl;
    
    return 0;
}