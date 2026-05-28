#include <iostream>

int main()
{
  int a, b, c;
  
  std::cout << "Enter three numbers (a b c): ";
  std::cin >> a >> b >> c;
  
  if(a < b)
  {
    if(a < c)
      std::cout << "Min = " << a << std::endl;
    else
      std::cout << "Min = " << c << std::endl;
  }
  else
  {
    if(b < c)	      
      std::cout << "Min = " << b << std::endl;
    else
      std::cout << "Min = " << c << std::endl;
  }
	   
  return 0;
}