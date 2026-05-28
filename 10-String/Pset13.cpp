#include <iostream>
#include <cstring>

int main()
{
  std::cout << std::strchr("abcdbfghbk", 'b');
  
  std::cout << std::endl;
  
  std::cout << std::strrchr("abcdbfghbk", 'b');
  
  return 0;
}