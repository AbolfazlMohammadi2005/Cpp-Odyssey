#include <iostream>

int main()
{
 int i,j,k;
 
 for(i=1;i<=4;i++)
 {
  for(j=1;j<=2;j++)
  {
    for(k=1; k<=3; k++)   
      std::cout<<k<<"  ";
	    std::cout<<std::endl;        
  }
  std::cout<<std::endl;      
}
   
  return 0;
}
   

