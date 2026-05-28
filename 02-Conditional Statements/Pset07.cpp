#include <iostream>

int main()
{
  int a, b;
  
  std::cout << "Enter two numbers (a b): ";
  std::cin >> a >> b;
  
  if(b != 0 && a % b == 0)
    std::cout << "Yes, " << a << " is divisible by " << b << std::endl;
  else if(b == 0)
    std::cout << "Error: Division by zero!" << std::endl;
  else
    std::cout << "No, " << a << " is not divisible by " << b << std::endl;
  
  return 0;
}