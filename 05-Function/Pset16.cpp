#include <iostream>
#include <cmath>

 //   f(a,b)= (a^b) /  ((a+3b)^2)
 
double f(int, int);

int main()
{
  int a,b;
  std::cout<<"Enter a,b:";
  std::cin>>a>>b;
  
  std::cout<<f(a,b)<<std::endl;
  
 return 0;
}

double f(int a, int b)
{
	double k= (double) pow(a,b) / pow(a+3*b,2);
	return k;
}