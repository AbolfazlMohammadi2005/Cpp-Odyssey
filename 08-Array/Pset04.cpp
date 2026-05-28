#include <iostream>

int main()
{
  int a[10]={2,5,7,8,14,2,6,3,1,19};
  
  for(int i=0;i<=9;i++)
     if (a[i]%2 ==0)
        std::cout<<a[i]<<"  ";
  
  std::cout<<std::endl<<std::endl;
  
  for(int i=0;i<=9;i++)
     if (i%2 ==0)
      std::cout<<a[i]<<"  "<<std::endl;

  return 0;
}







