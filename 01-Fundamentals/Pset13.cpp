#include <iostream>

int main()
{
  int x=8;
  int y=4;
  int z,q;

  z= x>y  ?  x : y;
  q= x<y  ?  x : y;
  
  std::cout<<z<<std::endl;
  std::cout<<q<<std::endl;
  
  return 0;
}
