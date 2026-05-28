#include <iostream>
#include <cmath>

const double PI = 3.14159;

inline double f(const double r) 
{ 
   return PI * pow(r, 2); 
} 

int main()
{
   double r;
   
   std::cout << "Enter r: ";
   std::cin >> r;  
   std::cout << "Area = "<<f( r )<<std::endl;
   
   return 0;
}




