#include <iostream>

unsigned long fact(unsigned int );

int main()
{
  int n;
  std::cout<<"Enter n:";
  std::cin>>n;
  
  unsigned long y;
  y=fact(n);
  std::cout<<"Factorial"<<" "<<n<<" "<<"is:"<<y<<std::endl; 
   
  return 0;
}
unsigned long fact(unsigned int n)
{
 unsigned long f=1;
 for(int i=1 ; i<=n ; i++)	
     f=f*i;
  return f;     
}







