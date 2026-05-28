#include <iostream>
#include <cmath>

int main()
{
  int n;
  bool isPrime = true;
  
  std::cout << "========== PRIME NUMBER CHECKER ==========" << std::endl;
  std::cout << "Enter n > 3: ";
  std::cin >> n;
  
  if(n <= 1)
  {
    std::cout << "Invalid number!" << std::endl;
  }
  else if(n == 2)
  {
    std::cout << "2 is prime" << std::endl;
  }
  else if(n % 2 == 0)
  {
    std::cout << n << " is NOT prime (even number)" << std::endl;
  }
  else
  {
    for(int i = 3; i <= sqrt(n); i += 2)
    {
      if(n % i == 0)
      {
        isPrime = false;
        std::cout << n << " is divisible by " << i << std::endl;
        break;
      }
    }
    
    if(isPrime)
      std::cout << n << " is PRIME ✓" << std::endl;
  }
  
  std::cout << "==========================================" << std::endl;
  
  return 0;
}