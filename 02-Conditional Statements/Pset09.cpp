#include <iostream>

int main()
{
  int grade;
  
  std::cout << "Enter your grade (0-20): ";
  std::cin >> grade;
  
  if(grade >= 17 && grade <= 20)
    std::cout << "Grade: A - Excellent!" << std::endl;
  else if(grade >= 15 && grade < 17)  
    std::cout << "Grade: B - Very Good!" << std::endl;
  else if(grade >= 10 && grade < 15)
    std::cout << "Grade: C - Good!" << std::endl;
  else if(grade >= 0 && grade < 10)
    std::cout << "Grade: D - Needs Improvement!" << std::endl;
  else
    std::cout << "Invalid grade! Please enter a number between 0 and 20." << std::endl;
	   
  return 0;
}