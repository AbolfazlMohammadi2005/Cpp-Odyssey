#include <iostream>

// f(x)= x^2-5x+6

int f(int);

int main()
{
  int x;
  std::cout<<"Enter x:";
  std::cin>>x;
  
  std::cout<<"f(x)="  <<f(x)<<std::endl;
  
  return 0;
}

int f(int x)
{
	return x*x-5*x+6;
}

