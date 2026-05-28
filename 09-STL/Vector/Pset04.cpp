#include <vector>
#include <algorithm>
#include <iostream>

int main() {
    std::vector<int> v = {5, 2, 8, 1, 9, 3, 7, 4, 6};
    
    std::sort(v.begin(), v.end());
    
    std::cout << "Sorted: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
    
    std::sort(v.begin(), v.end(), std::greater<int>());
    
    std::cout << "Descending: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
    
    auto it_find = std::find(v.begin(), v.end(), 3);
    if (it_find != v.end()) {
        std::cout << "Found 3 at position: " << (it_find - v.begin()) << std::endl;
    }
    
    auto it_max = std::max_element(v.begin(), v.end());
    auto it_min = std::min_element(v.begin(), v.end());
    
    std::cout << "Max: " << *it_max << ", Min: " << *it_min << std::endl;
    
    std::fill(v.begin(), v.begin() + 3, 0);
    
    std::cout << "After fill first 3 with 0: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
    
    std::replace(v.begin(), v.end(), 0, 99);
    
    std::cout << "After replace 0 with 99: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
    
    std::vector<int> v2 = {10, 20, 30, 40, 50};
    
    std::swap(v, v2);
    
    std::cout << "v after swap: ";
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
    
    return 0;
}