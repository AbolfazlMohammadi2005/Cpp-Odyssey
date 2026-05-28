#include <iostream>
   
int x = 1;

namespace a { int x = 2; }

int main()
{
  int x = 3;
  ++x;
  std::cout << ++ ::x <<std::endl;                          
  
  std::cout << x + a::x + ::x  <<std::endl;              
    
  return 0;
}
