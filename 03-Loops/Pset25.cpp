#include <iostream>

int main()
{
  char ch;
  int na = 0, nb = 0, nc = 0;
  int other = 0;
  
  std::cout << "========== CHARACTER COUNTER ==========" << std::endl;
  std::cout << "Enter text (end with '.'): " << std::endl;
  
  while((ch = std::cin.get()) != '.')
  {
    switch(ch)
    {
      case 'a':
      case 'A': 
        na++; 
        break;
      case 'b':
      case 'B': 
        nb++; 
        break;
      case 'c':
      case 'C': 
        nc++; 
        break;
      default: 
        other++;
    }
  }
  
  std::cout << "\n========== RESULTS ==========" << std::endl;
  std::cout << "a/A count: " << na << std::endl;
  std::cout << "b/B count: " << nb << std::endl;
  std::cout << "c/C count: " << nc << std::endl;
  std::cout << "Other chars: " << other << std::endl;
  std::cout << "Total chars: " << na + nb + nc + other << std::endl;
  
  return 0;
}