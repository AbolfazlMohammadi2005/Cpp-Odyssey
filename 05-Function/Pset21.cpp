#include <iostream>

int main()
{
   int x=5;
   std::cout<<x<<std::endl;
   {
   	int x =1;
   	std::cout<<"inner="<<x<<std::endl;
   	x++;
   }
   std::cout<<x<<std::endl;
    
   return 0;
}


