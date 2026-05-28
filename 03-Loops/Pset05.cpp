#include <iostream>

int main()
{
  int a, b;
  
  std::cout << "Enter a, b: ";
  std::cin >> a >> b;
  
  std::cout << "\nOutput:" << std::endl;
  
  for(int i = a; i <= b; i++)
  {
    if(i % 2 == 0)
      std::cout << i << std::endl;
    else
      std::cout << '*' << std::endl;
  }
  
  return 0;
}