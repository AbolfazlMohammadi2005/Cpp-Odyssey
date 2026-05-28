#include <iostream>
#include <iomanip>

int bsearch(int [], int, int, int, int);

int main()
{
   const int size = 10;	
   int a[size] = {12, 15, 18, 39, 67, 89, 90, 100, 200, 300};
   
   std::cout << " array:  ";
   for(int i = 0; i < size; i++)
      std::cout << a[i] << "  ";
   
   int key;      
   std::cout << "\n\n enter key: ";
   std::cin >> key;
   
   int p;
   p = bsearch(a, size, key, 0, size-1);
   if(p == -1)
     std::cout << "not found :" << std::endl;
   else
     std::cout << " found in element:" << p << std::endl;
   
   return 0;
} 

int bsearch(int a[], int len, int k, int low, int high)
{
   int mid;
   while(low <= high)	
   {
      mid = (low + high) / 2;
      if(a[mid] == k)
         return mid;
      else if(k < a[mid])
         high = mid - 1;
      else
         low = mid + 1;
   }
   return -1;
}