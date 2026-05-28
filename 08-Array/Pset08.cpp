#include <iostream>
#include <iomanip>

int main()
{
   int n[5] = {4, 3, 20, 9, 13};

   std::cout << "   Element" << std::setw(13) << "   Value" << std::setw(20) << "Histogram" << std::endl;
   std::cout << "........................................................" << std::endl;

   for (int i = 0; i <= 4; i++)
   {
      std::cout << std::setw(6) << i << std::setw(14) << n[i] << std::setw(15);
      
      for (int j = 0; j < n[i]; j++)
         std::cout << '*';
               
      std::cout << std::endl;
   }

   return 0;
}