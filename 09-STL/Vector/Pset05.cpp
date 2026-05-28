#include <vector>
#include <algorithm>
#include <iostream>

int main() {
    std::vector<int> v = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    
    auto it = std::upper_bound(v.begin(), v.end(), 5);
    std::cout << "upper_bound of 5: " << *it << " at position " << (it - v.begin()) << std::endl;
    
    std::vector<int> dest(9);
    std::copy(v.begin(), v.end(), dest.begin());
    
    std::cout << "copy: ";
    for (int i = 0; i < dest.size(); i++) {
        std::cout << dest[i] << " ";
    }
    std::cout << std::endl;
    
    auto it2 = std::find_if(v.begin(), v.end(), [](int x) {
        return x > 5;
    });
    
    std::cout << "find_if first element > 5: " << *it2 << " at position " << (it2 - v.begin()) << std::endl;
    
    int cnt = std::count(v.begin(), v.end(), 3);
    std::cout << "count of 3: " << cnt << std::endl;
    
    int cnt_if = std::count_if(v.begin(), v.end(), [](int x) {
        return x % 2 == 0;
    });
    std::cout << "count of even numbers: " << cnt_if << std::endl;
    
    std::vector<int> v2;
    v2.reserve(10);
    std::cout << "capacity after reserve(10): " << v2.capacity() << std::endl;
    
    std::vector<int> v3 = {1, 2, 3, 4, 5};
    std::replace(v3.begin(), v3.end(), 3, 99);
    
    std::cout << "replace 3 with 99: ";
    for (int i = 0; i < v3.size(); i++) {
        std::cout << v3[i] << " ";
    }
    std::cout << std::endl;
    
    std::vector<int> a = {1, 3, 5, 7, 9};
    std::vector<int> b = {2, 4, 6, 8, 10};
    std::vector<int> result(10);
    
    std::merge(a.begin(), a.end(), b.begin(), b.end(), result.begin());
    
    std::cout << "merge: ";
    for (int i = 0; i < result.size(); i++) {
        std::cout << result[i] << " ";
    }
    std::cout << std::endl;
    
    return 0;
}