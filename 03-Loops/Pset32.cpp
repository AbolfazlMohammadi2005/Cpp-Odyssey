#include <iostream>

int main()
{
   int i,j,n;
   
   std::cout<<"Enter n:"<<std::endl;
   std::cin >>n;
   
   for(i=n ; i>=1 ; i--)  
   {
      for(j=1; j<=i; j++)
         std::cout<<j<<"  ";       
         std::cout<<std::endl;         
   }
  
   return 0;
}
