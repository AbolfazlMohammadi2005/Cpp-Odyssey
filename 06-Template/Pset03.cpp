//template
#include <iostream>

template <typename  T>
T f (T x)
{
   x+=3;

   return x;	
}

int main()
{
  int a=1;
  double d=2.7;
  char ch='A';
   
  std::cout<<f(a)<<std::endl;        
  std::cout<<f(d)<<std::endl;         
  std::cout<<f(ch)<<std::endl;     
 
  return 0;
} 



