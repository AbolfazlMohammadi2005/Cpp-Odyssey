#include <iostream>

int main()
{
  char ch;
  
  std::cout << "Enter a character (r, g, b): ";
  std::cin >> ch;
  
  switch(ch)
  {
    case 'r': 
      std::cout << "red" << std::endl;
      break;
    case 'g': 
      std::cout << "green" << std::endl;
      break;
    case 'b': 
      std::cout << "blue" << std::endl;
      break;
    default: 
      std::cout << "error" << std::endl;
  }
  
  return 0;
}