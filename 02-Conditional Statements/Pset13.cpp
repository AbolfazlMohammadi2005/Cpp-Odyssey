#include <iostream>  

int main () 
{  
    int num;  
    std::cout<<"Enter a Number: ";  
    std::cin>>num; 
     
    if (num % 2 == 0)    
        std::cout<<"It is even number"<<std::endl;    
    else  
        std::cout<<"It is odd number"<<std::endl;

   return 0;  
} 
