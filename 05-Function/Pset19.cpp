#include <iostream>

void f();
int y=6;       // global

int main()
{
  int x=3;    //local
  std::cout<<"x in main="<<x<<std::endl;
  f();
  y++;
  std::cout<<"y in main="<<y<<std::endl;
  x+=5;
  std::cout<<"x in main="<<x<<std::endl;
  
  return 0;
}

void f()
{
	int x=5;   //local
	std::cout<<"x in f="<<x<<std::endl;
	std::cout<<"y in f="<<y<<std::endl;
}

