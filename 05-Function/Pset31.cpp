#include <iostream>

int f(int n, int &, int &);

int main()
{
  int n,r=0,c=0,sum=0;
  std::cout<<"Enter n:"<<std::endl;	
  std::cin>>n;
  
  sum=f(n,r,c);
  
  std::cout<<"n="<<n<<std::endl;
  std::cout<<"reverse="<<r<<std::endl;
  std::cout<<"c="<<c<<std::endl;
  std::cout<<"sum="<<sum<<std::endl;
   
   return 0;
}

int f(int n, int &r, int &c)
{
	int d;
	int s=0;
	
	while(true)
	{
		d=n%10;
		n=n/10;
		s+=d;
		r=r*10+d;
		c++;
		if(n==0) 
		 break;
	}
	return s;
}

