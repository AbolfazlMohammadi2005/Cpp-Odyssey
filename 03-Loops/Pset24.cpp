#include <iostream>

int main()
{
  int x,y,z=1;
  std::cout<<"Enter x:";
  std::cin>>x;
  
  std::cout<<"Enter y:";
  std::cin>>y;
  
  int i=1;
  while(i++<=y)
    	z*=x;
  
  std::cout<<"z="<<z<<std::endl;
  
  return 0;
}






