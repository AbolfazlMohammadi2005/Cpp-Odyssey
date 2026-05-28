#include <iostream>

int max(int , int , int);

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
  std::cout<<"max="<<max(x,y,z)<<std::endl;
     
  return 0;
}
int max(int a , int b , int c)
{
	int m;
	/*m=a;
	if(b>m)
	   m=b;
    if(c>m)	   
     m=c;
     */
   m=(a>b)  ? a :  b;
   m=(c>m)  ? c :  m;
      
   return m;     
}




