#include <iostream>
#include <iomanip>

void s(void);
void a(void);

int main()
{
   std::cout << "\nstatic:\n";
   s();
   s();
   s();
   std::cout << "\n......................\n";
   
   std::cout << "\n\nautomatic\n";
   a();
   a();
   a();
   
   return 0;
} 

void s(void)
{
   static int x[2] = {1, 2};  
  
   for(int j = 0; j <= 1; j++)
   {
      std::cout << "x[" << j << "] = " << x[j] << "  ";
      ++x[j];
   }
   std::cout << std::endl;
} 

void a(void)
{
   int y[2] = {1, 2};
  
   for(int j = 0; j <= 1; j++)
   {
      std::cout << "y[" << j << "] = " << y[j] << "  ";
      ++y[j];
   }
   std::cout << std::endl;
}