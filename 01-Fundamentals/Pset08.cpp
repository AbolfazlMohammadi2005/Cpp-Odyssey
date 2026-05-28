#include <iostream>

int main()
{
  int a=4;
  int b;
  
  b= --a * a--;
  
  std::cout<<b<<std::endl;
  
  return 0;
}
