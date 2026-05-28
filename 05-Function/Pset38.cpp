#include <iostream>

int p(int, int);

int main()
{
  int a=2,b=10;
  std::cout<<p(a,b)<<std::endl;

  return 0;
} 

int p(int x,int y)
{
   if (y==1)	
      return x;
   return x*p(x,y-1);      
}
