#include <iostream>

int product(int, int);
int product(int, int, int);
double product(int, double);

int main()
{
   int x=2;
   int y=3;
   int z=4;
   double d=1.5;
   
   std::cout<<product(x,y)<<std::endl;
   std::cout<<product(x,y,z)<<std::endl;
   std::cout<<product(x,d)<<std::endl;
   
   return 0;
}

int product(int a, int b)
{
	return a*b;
}

int product(int a,int b,int c)
{
	return a*b*c;
}

double product(int a,double b)
{
	return a*b;
}


