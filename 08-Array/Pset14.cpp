#include <iostream>

int sum(int [], int);

int main()
{
  int a[3]={6,3,5};
  std::cout<<sum(a,3);
    
  return 0;
} 

int sum(int a[], int c)
{
	if(c==1)
	  return a[0];
	return a[c-1] + sum(a,c-1);   
}

