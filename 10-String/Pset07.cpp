#include <iostream>
#include <cctype>

int main()
{
  char ch;
  
  while(std::cin.get(ch)) 
  {
    if(islower(ch))
      std::cout << toupper(ch);
    else
      std::cout << ch;
  }
  
  return 0;
}