#include <iostream>

int main()
{
  int sum = 0;
  int i = 0;
  int n;
  
  std::cout << "Enter positive numbers (enter <=0 to stop):" << std::endl;
  
  for( ; ; )
  {
    std::cin >> n;
    if(n <= 0)
      break;
    sum += n;
    i++;
  }
  
  if(i > 0)
    std::cout << "Average = " << (float)sum / i << std::endl;
  else
    std::cout << "No valid numbers entered!" << std::endl;
  
  return 0;
}