#include <iostream>
#include <iomanip>

void median(double [], int);
void sort(double [], int);
void print(const double [], int);

int main()
{
   int size;
   
   std::cout << "Enter array size: ";
   std::cin >> size;
   
   double a[size];
   
   std::cout << "\nEnter " << size << " numbers (decimal allowed):\n";
   for(int i = 0; i < size; i++) {
      std::cout << "a[" << i << "]: ";
      std::cin >> a[i];
   }
   
   sort(a, size);
   std::cout << "\nSorted array: ";
   print(a, size);
   
   median(a, size);
   
   return 0;
}

void median(double a[], int len)
{
   std::cout << std::fixed << std::setprecision(2);
   
   if(len % 2 == 1) {
      std::cout << "\n\nMedian = " << a[len / 2];
   }
   else {
      double med = (a[len / 2 - 1] + a[len / 2]) / 2.0;
      std::cout << "\n\nMedian = " << med;
   }
}

void sort(double a[], int len)
{
   double hold;  
     
   for(int pass = 1; pass < len; pass++)
      for(int j = 0; j < len - 1; j++)
         if(a[j] > a[j + 1]) {
            hold = a[j];
            a[j] = a[j + 1];
            a[j + 1] = hold;
         }
}

void print(const double a[], int len)
{
   for(int i = 0; i < len; i++) {
      std::cout << std::setw(6) << std::fixed << std::setprecision(2) << a[i];
   }
   std::cout << std::endl;
}