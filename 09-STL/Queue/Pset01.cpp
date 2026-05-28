#include <queue>
#include <iostream>

int main() {
    std::queue<int> q;
    
    q.push(10);
    q.push(20);
    q.push(30);
    
    std::cout << "Front: " << q.front() << std::endl;
    std::cout << "Back: " << q.back() << std::endl;
    std::cout << "Size: " << q.size() << std::endl;
    
    q.pop();
    
    std::cout << "After pop, front: " << q.front() << std::endl;
    
    q.push(40);
    
    std::cout << "After push 40, back: " << q.back() << std::endl;
    
   std::cout << q.empty() << std::endl;
    
    return 0;
}