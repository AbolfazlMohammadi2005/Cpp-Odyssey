#include <iostream>

int main()
{
  int n,a;
  int sum=0;
  
  std::cout<<"Enter n:";
  std::cin>>n;
  
  for(int i=1 ; i<=n ; i++)
      {
        std::cout<<"Number "<<i<<":";
		    std::cin>>a;
		    sum+=a;
      }
  
  std::cout<<"sum="<<sum<<std::endl;
 
  return 0;
}





