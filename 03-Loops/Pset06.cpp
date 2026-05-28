#include <iostream>

int main()
{
  // 1+2+3+4+5=?
  int sum = 0;
  int i,n;
  
  std::cout << "Enter n: ";
  std::cin >> n;
  
  for(i = 1; i <= n; i++)
    sum += i;
  
  std::cout << "Sum of 1 to " << n << " = " << sum << std::endl;
  
  return 0;
}