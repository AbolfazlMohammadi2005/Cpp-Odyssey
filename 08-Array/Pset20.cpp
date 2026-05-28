#include <iostream>
#include <iomanip>

int binarySearch(const int [], int, int, int, int);
void p(const int [], int, int, int, int);

int main()
{
   const int size = 7;  
   int a[size] = {11, 22, 35, 44, 49, 88, 91};        
   int key;                  
   
   for(int i = 0; i < size; i++)
      std::cout << a[i] << "  ";
      
   std::cout << "\n Enter a number : ";
   std::cin >> key;
   std::cout << std::endl << std::endl;
   
   for (int j = 0; j < size; j++)
      std::cout << std::setw(3) << j << ' ';

   std::cout << '\n';  

   for (int k = 1; k <= 4 * size; k++)
      std::cout << '-';

   std::cout << std::endl;  
   
   int r = binarySearch(a, key, 0, size-1, size);

   if (r != -1)
      std::cout << '\n' << " found in element " << r << std::endl;
   else
      std::cout << '\n' << " not found" << std::endl;

   return 0;
} 

int binarySearch(const int b[], int k, int low, int high, int size)
{
   int middle;

   while (low <= high) {
      middle = (low + high) / 2;  
      p(b, low, middle, high, size);
      if (k == b[middle])  
         return middle;
      else if (k < b[middle])
         high = middle - 1;  
      else
         low = middle + 1;   
   }
   return -1;  
} 

void p(const int b[], int low, int mid, int high, int size)
{
   for (int m = 0; m < size; m++)
      if (m < low || m > high)
         std::cout << "    ";
      else if (m == mid)          
         std::cout << std::setw(3) << b[m] << '*';  
      else
         std::cout << std::setw(3) << b[m] << ' ';

   std::cout << std::endl; 
}