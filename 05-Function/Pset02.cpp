#include <iostream>

int f(int);    

int main()
{
  int a=2;
  int b;
  
  b=f(a);
  
  std::cout<<b<<std::endl;
  
  return 0;
}

int f(int x)
{
	return 2*x;
}






