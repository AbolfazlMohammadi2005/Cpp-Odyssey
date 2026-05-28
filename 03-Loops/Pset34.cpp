#include <iostream>

int main()
{
 int i,j,s;
 
 for(i=0; i<=1 ; i++)  
   for(j=0;j<=1; j++)
      {
      	s= i || j;
      	std::cout<<"i=" <<i<<'\t'<<"j=" <<j<<'\t'<<"i || j=" <<s<<std::endl;
      }
   
  return 0;
}