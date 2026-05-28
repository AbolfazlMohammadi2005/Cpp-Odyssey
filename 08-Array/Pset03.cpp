#include <iostream>

int main()
{
  int a[3];
  for(int i=0;i<=2;i++)
  {
  	std::cout<<"a["<<i<<"]:";
    std::cin>>a[i];
  }

  std::cout<<std::endl<<"reverse :"<<std::endl;
  for(int j=2;j>=0;j--)   
    std::cout<<a[j]<<"  "<<std::endl;

  return 0;
}







