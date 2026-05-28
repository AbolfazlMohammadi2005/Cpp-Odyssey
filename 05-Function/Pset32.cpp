#include <iostream>

int square(int);
double square(double);

int main()
{
   int a=3;
   double b=2.5;
   std::cout<<square(a)<<std::endl;
   std::cout<<square(b)<<std::endl;
   
   return 0;
}

int square(int a)
{
	return a*a;
}

double square(double d)
{
	return d*d;
}

