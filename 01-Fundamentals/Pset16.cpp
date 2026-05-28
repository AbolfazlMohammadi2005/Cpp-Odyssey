#include <iostream>

int main()
{
  int x,y;
  float ave;
  
  std::cout<<"Enter the x and y:"<<std::endl;
  std::cin>>x>>y;
  
  ave=(float)(x+y)/2;
  
  std::cout<<ave<<std::endl;
  
  return 0;
}
