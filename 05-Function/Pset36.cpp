#include <iostream>

int fact(int);

int main()
{
  int n;
  std::cout<<"Enter n:";
  std::cin>>n;

  std::cout<<"Factorial"<<" "<<n<<" "<<"is:"<<fact(n)<<std::endl; 
   
  return 0;
} 
int fact(int n)
{
	if(n==0 || n==1)
	   return 1;
    return n*fact(n-1);	   
}


