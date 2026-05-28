#include <iostream>
#include <cstring>

int main()
{
  char ch;
  
  while(std::cin.get(ch))
  {
    std::cout<<ch;
  	
	  while(std::cin.peek()=='b')
  	   std::cin.ignore(1,'b');
  	
  	if(ch=='.')
  	   break;
  }
  
  return 0;
}







