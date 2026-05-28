#include <iostream>

int main()
{
  int x, y, temp;
  
  std::cout << "Enter two numbers (x y): ";
  std::cin >> x >> y;
  
  if(x > y)
  {
    temp = x;
    x = y;
    y = temp;
  }
  
  std::cout << "Sorted: " << x << '\t' << y << std::endl;
  
  return 0;
}