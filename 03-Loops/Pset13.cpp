#include <iostream>

int main()
{
  char ch;
  int i;
  
  std::cout << "Enter text (end with '.'): ";
  
  for(i = 0; std::cin.get(ch) && ch != '.'; i++);
  
  std::cout << "Count: " << i << std::endl;
  
  return 0;
}