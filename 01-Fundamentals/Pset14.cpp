#include <iostream>

int main()
{
  int x=2,y;
  
  y=(x=10,x+4,9);
  
  std::cout<<x<<std::endl;
  std::cout<<y<<std::endl;
  
  return 0;
}
