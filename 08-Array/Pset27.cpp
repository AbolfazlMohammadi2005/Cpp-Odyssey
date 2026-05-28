#include <iostream>
#include <iomanip>  

int maximum(int [][2], int, int);
double average(int [], int);

int main()
{
   int a[3][2] = {{13, 17}, {7, 18}, {15, 20}};

   std::cout << "\n\n       [0]      [1]";

   for(int i = 0; i < 3; i++) 
   {
      std::cout << "\n  [" << i << "] ";
      for(int j = 0; j < 2; j++)
         std::cout << '\t' << a[i][j];
   } 
  
   std::cout << "\n\n\n\nHighest: " << maximum(a, 3, 2) << std::endl << std::endl;

   std::cout << std::fixed << std::setprecision(1);
   
   std::cout << "Average: " << std::endl << std::endl;
   for(int i = 0; i < 3; i++)
      std::cout << "student " << i << " = " << average(a[i], 2) << std::endl << std::endl;

   return 0;
} 

int maximum(int g[][2], int row, int col)
{
   int h = g[0][0];  

   for(int i = 0; i < row; i++)
      for(int j = 0; j < col; j++)
         if(g[i][j] > h)
            h = g[i][j];

   return h;
} 

double average(int b[], int len)
{
   int total = 0;

   for(int i = 0; i < len; i++)  
      total += b[i];

   return static_cast<double>(total) / len;  
}