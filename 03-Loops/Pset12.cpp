#include <iostream>

int main()
{
  // 3!=1*2*3=6
  
  int n;
  std::cout<<"Enter n:";
  std::cin>>n;
  
  int f=1;
  for(int i=1 ; i<=n ; i++)
          f*=i;

  std::cout<<"Factorial"<<" "<<n<<" "<<"is:"<<f<<std::endl;      
  
  return 0;
}





