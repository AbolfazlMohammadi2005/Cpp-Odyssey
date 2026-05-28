#include <iostream>

void f(int &);

int main()
{
   int x=2;
   f(x);
   std::cout<<x<<std::endl;
   
   return 0;
}

void f(int &a)
{
	a=a+1;
}




