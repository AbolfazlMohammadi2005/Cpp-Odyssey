#include <iostream>

int main()
{
  int x=5;
  std::cout.width(3);
  std::cout.fill('-');
  std::cout<<x<<std::endl;
  
  std::cout.width(8);
  std::cout.setf(std::ios::right);
  std::cout.fill('*');
  std::cout<<"ali"<<std::endl;
 
  return 0;
}
