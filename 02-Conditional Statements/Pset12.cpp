#include <iostream>
#include <cmath>  

int main()
{
  double a, b;
  char ch;
  
  std::cout << "========== SIMPLE CALCULATOR ==========" << std::endl;
  std::cout << "Enter first number (a): ";
  std::cin >> a;
  std::cout << "Enter second number (b): ";
  std::cin >> b;
  
  std::cout << "\nSelect an operator:" << std::endl;
  std::cout << "  + : Addition" << std::endl;
  std::cout << "  - : Subtraction" << std::endl;
  std::cout << "  * : Multiplication" << std::endl;
  std::cout << "  / : Division" << std::endl;
  std::cout << "  % : Modulo (remainder) - integers only" << std::endl;
  std::cout << "  ^ : Power (a^b)" << std::endl;
  std::cout << "  s : Square root of a" << std::endl;
  std::cout << "  r : Remainder (fmod)" << std::endl;
  std::cout << "\nEnter operator: ";
  std::cin >> ch;
  
  std::cout << "\nResult: ";
  
  switch(ch)
  {
    case '+': 
      std::cout << a << " + " << b << " = " << a + b << std::endl;
      break;
      
    case '-': 
      std::cout << a << " - " << b << " = " << a - b << std::endl;
      break;
      
    case '*': 
      std::cout << a << " * " << b << " = " << a * b << std::endl;
      break;
      
    case '/': 
      if(b != 0)
        std::cout << a << " / " << b << " = " << a / b << std::endl;
      else
        std::cout << "Error: Division by zero!" << std::endl;
      break;
      
    case '%': 
      if((int)b != 0)
        std::cout << (int)a << " % " << (int)b << " = " << (int)a % (int)b << std::endl;
      else
        std::cout << "Error: Modulo by zero!" << std::endl;
      break;
      
    case '^': 
      std::cout << a << " ^ " << b << " = " << std::pow(a, b) << std::endl;
      break;
      
    case 's': 
      if(a >= 0)
        std::cout << "sqrt(" << a << ") = " << std::sqrt(a) << std::endl;
      else
        std::cout << "Error: Square root of negative number!" << std::endl;
      break;
      
    case 'r': 
      std::cout << "fmod(" << a << ", " << b << ") = " << std::fmod(a, b) << std::endl;
      break;
      
    default: 
      std::cout << "Error: Invalid operator! Please use +, -, *, /, %, ^, s, or r" << std::endl;
  }
  
  std::cout << "\n=======================================" << std::endl;
  std::cout << "\nPress any key to exit..."<<std::endl;
  
  return 0;
}