#include <iostream>

void f();
void g();

int main()
{
	
  f(); 
  g();
  f();
  
  return 0;
}
int x=1;  // global

void f(){
	std::cout<<" x in f:  " <<x<<std::endl;
	x+=5;
}
void g(){
	std::cout<<" x in g:  " <<x<<std::endl;
	x-=2;
}
