#include <iostream>

int main()
{
 int i,j,k;
 
 for(i=1;i<=4;i++)
 {
 	for(j=1 ; j<=4-i;j++)
 	   std::cout<<"   ";
 	   
    for(k=1 ; k<=2*i-1 ; k++) 	   
        std::cout<<k<<"  ";    
	   std::cout<<std::endl;        
 }
   
  return 0;
}
