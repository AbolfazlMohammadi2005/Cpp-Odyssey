
#include <iostream>

int main()
{
  int a[7];
  int c=0;
  
  for(int i=0;i<=6;i++)
    std::cin>>a[i];

  std::cout<<std::endl<<"output:"<<std::endl;

  for(int j=0;j<=6;j++)       
     if(a[j]<0)
        {
        	std::cout<<a[j]<<"   ";
        	c++;
        }
        
  std::cout<<std::endl<<"c="<<c;
  
 return 0;

}







