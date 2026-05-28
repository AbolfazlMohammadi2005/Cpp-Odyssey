#include <iostream>

#define SIZE 3

struct part {  
    int modelnumber;              
    float cost;                   
};  

int main() {  
    int n;  
    part a[SIZE];
    
    for(n = 0; n < SIZE; n++) {  
        std::cout << std::endl;  
        std::cout << "Enter model number: ";  
        std::cin >> a[n].modelnumber;
        
        std::cout << "Enter cost: ";  
        std::cin >> a[n].cost;       
    }  
    
    for(n = 0; n < SIZE; n++) {  
        std::cout << " Model " << a[n].modelnumber;  
        std::cout << " Cost " << a[n].cost << std::endl;  
    }  
    
    return 0;
}