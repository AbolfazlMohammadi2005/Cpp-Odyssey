#include <iostream>
#include <cstring>

int main()
{
  char s[] = "I am making a picture";
  char *p;
  
  p = std::strtok(s, " ");
  
  int c = 0;
  
  do {
    ++c;
    std::cout << p << std::endl;
    p = std::strtok(nullptr, " ");
  } while(p != nullptr);
  
  std::cout << "\n\nnumber token = " << c;
  
  return 0;
}