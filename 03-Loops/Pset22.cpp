#include <iostream>

int main()
{
  int n, a, s = 0;
  
  std::cout << "========== REVERSE NUMBER ==========" << std::endl;
  std::cout << "Enter a number: ";
  std::cin >> n;
  
  int original = n;
  
  std::cout << "\nProcess:" << std::endl;
  
  while(n > 0)
  {
    a = n % 10;
    s = s * 10 + a;
    std::cout << "n = " << n << "  |  a = " << a << "  |  s = " << s << std::endl;
    n = n / 10;
  }
  
  std::cout << "\nReverse of " << original << " = " << s << std::endl;
  std::cout << "====================================" << std::endl;
  
  return 0;
}