//overload   -   template
#include <iostream>

template <typename T>
T reverse (T x)
{
   return -x;	
}

int main()
{
  int a=3;
  double d=2.7;
   
  std::cout<<reverse(a)<<std::endl;   
  std::cout<<reverse(d)<<std::endl;   
    
  return 0;
} 



