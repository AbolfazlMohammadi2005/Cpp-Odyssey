#include <iostream>

int pow(int, int);

// (a^b)^c    (2^3)^2=8^2=64

int main()
{
  int a,b,c;
  std::cout<<"enter a,b,c:";
  std::cin>>a>>b>>c;
  
  std::cout<<pow(pow(a,b),c)<<std::endl;
  
 return 0;
}

int pow(int x, int y)
{
	int p=1;
	for (int i=1 ; i<=y; i++)
	          p=p*x;
    return p;	     
}
