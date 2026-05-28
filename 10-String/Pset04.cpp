#include <iostream>
#include <cstring>

int main()
{
  char ch;
  
  while(std::cin.get(ch))
  {
  	if (ch=='b')
  	  std::cin.putback('f');
    else
  	  std::cout<<ch;
  }
  
  return 0;
}







