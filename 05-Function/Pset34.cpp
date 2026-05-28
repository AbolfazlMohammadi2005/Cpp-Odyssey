#include <iostream>

int f(int, int);
int f(int, char);

int main()
{
   int  x=2;
   int  y=3;
   char ch='A';   
     
   std::cout<<f(x,y)<<std::endl;   
   std::cout<<f(x,ch)<<std::endl;  
   
   return 0;
}

int f(int a, int b)
{
	return a*b;
}

int f(int a,char b)
{
	return a+b;
}


