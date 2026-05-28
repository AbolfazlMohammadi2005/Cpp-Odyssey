#include <iostream>
#include <cmath>

int main()
{
  std::cout << std::pow(2, 3) << std::endl;
  std::cout << std::pow(2, -2) << std::endl;
  
  std::cout << std::endl << std::endl;
  
  std::cout << std::fmod(6, 4) << std::endl;
  std::cout << std::fmod(-20, 7) << std::endl;

  std::cout << std::endl << std::endl;

  std::cout << std::abs(-2) << std::endl;
  std::cout << std::fabs(-3.5) << std::endl;

  std::cout << std::endl << std::endl;  
    
  std::cout << std::floor(3.1) << std::endl;
  std::cout << std::ceil(3.1) << std::endl;
  
  std::cout << std::endl << std::endl;
  
  std::cout << std::log10(100) << std::endl;
  std::cout << std::log(2.7) << std::endl;
  
  std::cout << (char)std::tolower('A') << std::endl;
  std::cout << (char)std::toupper('a') << std::endl;
  
  std::cout << std::endl << std::endl;
  
  std::cout << std::islower('B') << std::endl;
  std::cout << std::isupper('B') << std::endl; 
 
  std::cout << std::endl << std::endl;

  std::cout << int('a') << std::endl;
  std::cout << char(97) << std::endl;
 
  return 0;
}