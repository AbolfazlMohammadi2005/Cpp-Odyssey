#include <iostream>
#include <functional> 

void my_function(const std::function<void()>& func) {
    func();
    func();
}

int main() {
    auto message = []() {
        std::cout << "Hello World!\n";
    };

    my_function(message);
    
    return 0;
}