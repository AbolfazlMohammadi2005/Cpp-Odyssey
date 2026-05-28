#include <iostream>
#include <iomanip>

int main()
{
   int rowA, colA, colB;
   
   std::cout << "Enter dimensions of matrix A (rows cols): ";
   std::cin >> rowA >> colA;
   
   std::cout << "Enter columns of matrix B: ";
   std::cin >> colB;
   
   int a[rowA][colA];
   int b[colA][colB];
   int c[rowA][colB] = {0};
   
   std::cout << "\nEnter matrix A (" << rowA << "x" << colA << "):\n";
   for(int i = 0; i < rowA; i++)
      for(int j = 0; j < colA; j++) {
         std::cout << "A[" << i << "][" << j << "]: ";
         std::cin >> a[i][j];
      }
   
   std::cout << "\nEnter matrix B (" << colA << "x" << colB << "):\n";
   for(int i = 0; i < colA; i++)
      for(int j = 0; j < colB; j++) {
         std::cout << "B[" << i << "][" << j << "]: ";
         std::cin >> b[i][j];
      }
   
   for(int i = 0; i < rowA; i++)
      for(int j = 0; j < colB; j++)
         for(int k = 0; k < colA; k++)
            c[i][j] += a[i][k] * b[k][j];
   
   std::cout << "\nResult Matrix C:\n";
   for(int i = 0; i < rowA; i++) {
      for(int j = 0; j < colB; j++)
         std::cout << std::setw(6) << c[i][j];
      std::cout << std::endl;
   }
   
   return 0;
}