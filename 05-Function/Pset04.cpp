#include <iostream>

int f(int);

int main()
{
  int i;
  for(i=0; i<=10; i++)
    std::cout<<i<<'\t' <<f(i)<<std::endl;
  
      return 0;
}

int f(int a)
{
	int s;
	s=a*a;
	return s;
}







