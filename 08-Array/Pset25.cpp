#include <iostream>
#include <iomanip>

int main()
{
   int a[ 2 ][ 3 ] = { {1,2,3}, {4, 5 ,6}};
   
   for(int i=0;i<=1 ;i++) 
   {
      std::cout<<"\nrow"<<i;
      for(int j=0;j<=2;j++)
      std::cout<<"   "<<a[i][j]<<std::endl;
   }
   
   return 0;
} 


