#include <iostream>

int f(int , int);

int main()
{
  int x,y;
  std::cout<<"Enter x,y:";
  std::cin>>x>>y;
  
  std::cout<<"sum="<<f(x,y)<<std::endl;  
  
  return 0;
}
int f(int a , int b)
{
	return a+b;
}






