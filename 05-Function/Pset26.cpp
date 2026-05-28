#include <iostream>

#define min(x,y) (x<y ? x:y)

int main()
{
   int a,b;
  std::cout<<"Enter a:";
  std::cin>>a;
  std::cout << "---------------------------------" << std::endl;
  std::cout<<"Enter b:";
  std::cin>>b;
  std::cout<<min(a,b)<<std::endl;
   
   return 0;
}




