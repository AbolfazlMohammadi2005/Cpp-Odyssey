#include <iostream>

int main()
{
  int n;
  int sum = 0;
  
  do {
    std::cout << "Enter number (0 to stop): ";
    std::cin >> n;
    sum += n;
  } while(n != 0);
  
  std::cout << "Sum = " << sum << std::endl;
  
  return 0;
}