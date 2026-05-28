#include <iostream>

int main()
{
 int i,j,k;
 
 for(i=6;i>=2;i-=2)
 {
  for(j=1;j<=3;j++)
  {
    for(k=1; k<=2; k++)   
      std::cout<<i<<"  ";
	    std::cout<<std::endl;        
  }
  std::cout<<std::endl;      
}
   
  return 0;
}