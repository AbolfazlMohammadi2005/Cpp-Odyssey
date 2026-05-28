#include <iostream>

int vorod();
int inc(int);

int main()
{
  int x;
 
  std::cout<<inc(vorod())<<std::endl;

  return 0;  
}

int vorod()
{
	int a;
	do{
		std::cout<<std::endl<<"Enter a:";
		std::cin>>a;
	} while(a<0);
	
	return a;
}

int inc(int k)
{
	return k+1;
}

