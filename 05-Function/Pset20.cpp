#include <iostream>

int x=3;   // global

int main()
{
   int x=6; 
   std::cout<<x<<std::endl;
   std::cout<<::x<<std::endl;
   x =x + x;
   std::cout<<x<<std::endl;
    
   return 0;
}


