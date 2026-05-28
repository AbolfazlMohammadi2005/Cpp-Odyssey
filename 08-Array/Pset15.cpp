#include <iostream>

void rev(int [] ,int ,int);

int main()
{
  int a[3]={1,2,3};
  rev(a,0,3);
   
   return 0;
} 
void rev(int a[] ,int k ,int len)
{
	if(k<len)
	{
		std::cout<<a[k]<<"  "<<std::endl; 
		rev(a,k+1,len);
    }
		
}


