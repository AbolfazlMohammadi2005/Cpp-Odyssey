#include <iostream>

int main()
{
  int x, y;
  
  std::cout << "Enter two numbers (x y): ";
  std::cin >> x >> y;
  
  if (y == 0)
    std::cout << "Error: Cannot divide by zero!" << std::endl;
  else if (x % y == 0)
    std::cout << x << " is divisible by " << y << " -> Yes" << std::endl;
  else
    std::cout << x << " is NOT divisible by " << y << " -> No" << std::endl;
     
  return 0;
}