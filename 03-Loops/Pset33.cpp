#include <iostream>

int main()
{
   int i,j,n;
   
   std::cout<<"Enter n:";
   std::cin >>n;
   
   for(i=n ; i>=1 ; i-=2) 
   { 

      for(j=1; j<=i; j+=2)
         std::cout<<j<<"  ";       
         std::cout<<std::endl;         
   }
  return 0;
}
