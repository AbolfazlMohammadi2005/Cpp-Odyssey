#include <iostream>

int main()
{
  int sum = 0;
  int i;
  
  std::cout << "========== BREAK EXAMPLE ==========" << std::endl;
  std::cout << "Stop when sum > 30" << std::endl;
  std::cout << "-----------------------------------" << std::endl;
  
  for(i = 1; ; i++)
  {
    sum += i;
    
    if(sum > 30)
      break;
      
    std::cout << "i = " << i << "  |  sum = " << sum << std::endl;
  }
  
  std::cout << "-----------------------------------" << std::endl;
  std::cout << "Break at i = " << i << " (sum would be " << sum << ")" << std::endl;
  std::cout << "Final sum = " << sum << std::endl;
  
  return 0;
}