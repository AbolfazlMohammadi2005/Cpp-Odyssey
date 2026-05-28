#include <iostream>

int main()
{
  int n;
  
  std::cout << "Enter a number: ";
  std::cin >> n;
  
  if(n == 13)
    std::cout << "Yes, you entered 13!" << std::endl;
  else
    std::cout << "No, you entered " << n << ", not 13!" << std::endl;
  
  return 0;
}