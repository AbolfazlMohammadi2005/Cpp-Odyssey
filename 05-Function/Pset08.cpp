#include <iostream>

//  f(x,y,z)=2x+3(y+z)
int f(int , int , int);

int main()
{
  int x,y,z;
  std::cout<<"Enter x:";
  std::cin>>x;
  std::cout << "---------------------------------" << std::endl;
  std::cout<<"Enter y:";
  std::cin>>y;
  std::cout << "---------------------------------" << std::endl;
  std::cout<<"Enter z:";
  std::cin>>z;
  std::cout << "---------------------------------" << std::endl;
  
  std::cout<<f(x,y,z)<<std::endl;
  
  return 0;
}
int f(int x , int y , int z)
{
	int k;
	k=2*x+3*(y+z);
	return k;
}





