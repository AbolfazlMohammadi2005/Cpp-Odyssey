#include <iostream>

int main()
{
  int n = 0;
  int i = 1;
  int fact = 1;
  
  std::cout << "n" << '\t' << "Factorial" << std::endl;
  std::cout << "------------------" << std::endl;
  
  do {
    n++;
    fact *= n;
    std::cout << n << '\t' << fact << std::endl;
    ++i;
  } while(i <= 5);
  
  return 0;
}