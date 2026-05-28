#include <iostream>

int main()
{
  int a, b, c;
  std::cout << "Enter three numbers (a b c): ";
  std::cin >> a >> b >> c;
  /*
  if(a <= b && a <= c)
      std::cout << "Min = " << a << std::endl;
  else if(b <= a && b <= c)      
      std::cout << "Min = " << b << std::endl;
  else     
      std::cout << "Min = " << c << std::endl;
   */
  /*
  int min;
  min = a;
  if(b < min)
    min = b;
  if(c < min)     
    min = c;

  std::cout << "Min = " << min << std::endl;   
 */

  int k = (a < b) ? a : b;
  int min = (c < k) ? c : k;

  std::cout << "Min = " << min << std::endl;

  return 0;
}