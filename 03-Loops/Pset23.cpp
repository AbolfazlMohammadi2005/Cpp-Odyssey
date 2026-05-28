#include <iostream>

int main()
{
  int bound;
  
  std::cout << "========== FIBONACCI SEQUENCE ==========" << std::endl;
  std::cout << "Enter bound: ";
  std::cin >> bound;
  
  int f0 = 0;
  int f1 = 1;
  int f2;
  int count = 0;
  
  std::cout << "\nIndex\tFibonacci" << std::endl;
  std::cout << "-----\t---------" << std::endl;
  std::cout << count++ << "\t" << f0 << std::endl;
  std::cout << count++ << "\t" << f1 << std::endl;
  
  while(true)
  {
    f2 = f0 + f1;
    if(f2 > bound) 
      break;
    std::cout << count++ << "\t" << f2 << std::endl;
    f0 = f1;
    f1 = f2;
  }
  
  std::cout << "========================================" << std::endl;
  
  return 0;
}