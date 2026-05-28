#include <iostream>

int main()
{
  int n, d, sum = 0;
  
  std::cout << "========== DIGIT SUM CALCULATOR ==========" << std::endl;
  std::cout << "Enter a number: ";
  std::cin >> n;
  
  int original = n;
  
  std::cout << "\nProcess: ";
  
  do {
    d = n % 10;
    sum += d;
    
    if(n >= 10)
      std::cout << d << " + ";
    else
      std::cout << d;
    
    n = n / 10;
  } while(n != 0);
  
  std::cout << " = " << sum << std::endl;
  std::cout << "==========================================" << std::endl;
  
  return 0;
}