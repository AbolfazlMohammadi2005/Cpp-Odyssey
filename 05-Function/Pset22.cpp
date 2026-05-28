#include <iostream>

void f();

int main()
{
   f();
   f();
   f();
   
   return 0;
}

void f()
{
  int x=1;
  std::cout<<x<<std::endl;
  x++;	
}

