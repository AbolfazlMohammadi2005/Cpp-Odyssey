#include <iostream>

void swap(int &, int &);

int main()
{
   int x=2;
   int y=5;
   swap(x,y);
   std::cout<<"x="<<x<<std::endl;
   std::cout<<"y="<<y<<std::endl;

   return 0;
}
void swap(int &a, int &b)
{
	int temp;
	temp=a;
	a=b;
	b=temp;
}




