#include <iostream>

int f(int a=1, int b=2, int c=3);

int main()
{
  int x=4,y=5,z=6;
  std::cout<<f(x,y,z)<<std::endl;
  std::cout<<f(x,y)<<std::endl;
  std::cout<<f(x)<<std::endl;
  std::cout<<f()<<std::endl;
  
  return 0;
}

int f(int a,int b,int c)
{
	return a+b+c;
}

