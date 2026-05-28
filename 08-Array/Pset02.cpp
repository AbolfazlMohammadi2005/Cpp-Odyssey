#include <iostream>

int main()
{
  int a[3];
  int sum=0;
  
  for(int j=0;j<=2;j++)
      {
      	std::cout<<"a["<<j<<"]=";
      	std::cin>>a[j];
      }
  
  for (int i=0;i<=2;i++)
      sum+=a[i];
  
  std::cout<<"sum="<<sum<<std::endl;
   
  return 0;
}







