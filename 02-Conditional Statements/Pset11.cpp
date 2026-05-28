#include <iostream>

int main()
{
  char ch;
  
  std::cout << "Enter a character: ";
  std::cin >> ch;
  
  switch(ch)
  {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':    
    case 'E':
    case 'I':
    case 'O':
    case 'U':
      std::cout << "ok - it's a vowel!" << std::endl;
      break;
    default:
      std::cout << "no - it's not a vowel!" << std::endl;
  }
  
  return 0;
}