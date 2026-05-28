#include <iostream>  

int main () 
{  
    int num1, num2, num3, max;  
    std::cout<<"Enter First Number: ";  
    std::cin>>num1;
    std::cout<<"Enter Second Number: ";  
    std::cin>>num2; 
    std::cout<<"Enter Third Number: ";  
    std::cin>>num3;
    max = num1;
    if (num2 > max)    
        max = num2;    
    if  (num3 > max) 
    max = num3;   
    std::cout<<"The maximum number is: "<<max<<std::endl;
        
   return 0;  
}