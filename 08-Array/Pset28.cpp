#include <iostream>
#include <iomanip>  

void print(int [][4], int);

int main()
{
   int a[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
   
   int n;
   std::cout << "Enter (0, 1, 2): ";
   std::cin >> n;
   print(a, n);
   
   return 0;
}

void print(int a[][4], int n)
{
   for(int j = 0; j < 4; j++)
      std::cout << a[n][j] << "  ";
}