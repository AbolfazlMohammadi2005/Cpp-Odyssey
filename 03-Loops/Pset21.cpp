#include <iostream>

int main()
{
  int sum = 0;
  int n;
  
  std::cout << "Enter n: ";
  std::cin >> n;
  
  int i = 1;
  while(i <= n)
  {
    sum += i;
    i++;
  }
  
  std::cout << "Sum of 1 to " << n << " = " << sum << std::endl;
  
  return 0;
}