#include <iostream>

int main()
{
   int a,b;
   std::cout<<"Enter two numbers (a,b):";
   std::cin>>a>>b;
   if(a<b)
      std::cout<<"min="<<a<<std::endl;
   else
      std::cout<<"min="<<b<<std::endl;      
     
  return 0;
}



