#include <iostream>
#include <iomanip>

void f(int [][ 2 ]);

int main()
{
   int a[ 3 ][ 2 ] = {{1,2} ,{3,4} ,{5,6}};
   int b[ 3 ][ 2 ] = {{1,2} ,{3} ,{5,6}};

   std::cout <<"array a:"<<std::endl;
   f(a);

   std::cout <<"array b:"<<std::endl;
   f(b);

   return 0;
} 

void f(int x[ ][ 2 ])
{
   for (int i = 0; i < 3; i++ ) 
   {    
      for (int j = 0; j < 2; j++ )   
         std::cout << x[ i ][ j ] << ' ';

      std::cout<<std::endl<<std::endl;  
   } 
} 
