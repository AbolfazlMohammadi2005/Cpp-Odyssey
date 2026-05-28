#define PI  3.141592653
#include <iostream>

int main()
{
  float r,A;
  
  std::cout<<"Enter the radius:"<<std::endl;
  std::cin>>r;
  
  A=PI*r*r;
  std::cout<<"Area="<<A<<std::endl;
  
  return 0;
}
