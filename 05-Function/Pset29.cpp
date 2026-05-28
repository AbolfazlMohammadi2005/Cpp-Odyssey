#include <iostream>

int f(int &, int &);

int main()
{
   int x=2;
   int y=5;
   int z;
   z=f(x,y);
   std::cout<<"x="<<x<<std::endl;   // value
   std::cout<<"y="<<y<<std::endl;   //reference
   std::cout<<"z="<<z<<std::endl;
   
   return 0;
}
int f(int &a, int &b)
{
	a++;
	b++;
	return a+b;
}




