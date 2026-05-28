#include <iostream>
#include <cctype>

int main()
{
  char ch;
  int ca = 0, cd = 0, can = 0;
  
  while(std::cin.get(ch))
  {
    if(std::isalpha(ch))
        ++ca;
    if(std::isdigit(ch))
        ++cd;
    if(std::isalnum(ch))
        ++can;
    if(ch == '.')      
        break;
  }
  
  std::cout << "\n╔════════════════════════════════╗\n";
  std::cout << "║         CHARACTER COUNT        ║\n";
  std::cout << "╠════════════════════════════════╣\n";
  std::cout << "║ Letters  : " << ca << "                   ║\n";
  std::cout << "║ Digits   : " << cd << "                   ║\n";
  std::cout << "║ Alnum    : " << can << "                   ║\n";
  std::cout << "╚════════════════════════════════╝\n";
  
  return 0;
}