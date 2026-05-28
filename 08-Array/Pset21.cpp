#include <iostream>
#include <iomanip>

void mean(const int [], int);
void printArray(const int[], int);

int main()
{
   int size;
   
   std::cout << "Enter array size: ";
   std::cin >> size;
   
   int a[size];
   
   std::cout << "\nEnter " << size << " numbers:\n";
   for(int i = 0; i < size; i++) {
      std::cout << "a[" << i << "]: ";
      std::cin >> a[i];
   }
   
   std::cout << "\n\nArray: ";
   printArray(a, size);  
   
   mean(a, size);
   
   return 0;
} 

void mean(const int x[], int len)
{
   int sum = 0;

   for(int i = 0; i < len; i++)
      sum += x[i];

   std::cout << std::fixed << std::setprecision(2);
   std::cout << "\n\nMean = " << static_cast<double>(sum) / len << "\n";
} 

void printArray(const int a[], int len)
{
   for(int i = 0; i < len; i++) {
      std::cout << std::setw(4) << a[i];
   }
   std::cout << std::endl;
}