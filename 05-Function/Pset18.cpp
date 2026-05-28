#include <iostream>

int gcd(int, int);

int main()
{
  int x,y;
  std::cout<<"Enter x:";
  std::cin>>x;
  std::cout << "---------------------------------" << std::endl;
  std::cout<<"Enter y:";
  std::cin>>y;
  std::cout << "---------------------------------" << std::endl;
  
  std::cout<<gcd(x,y)<<std::endl;
  
 return 0;
}

int gcd(int x, int y)
{
	int r;
	r=x%y;
	while(r!=0)
	{
		x=y;
		y=r;
		r=x%y;
	}
   return y;	
}

