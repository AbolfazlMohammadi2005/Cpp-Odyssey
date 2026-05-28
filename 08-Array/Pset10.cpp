#include <iostream>

template<typename T>
void printArray( const T b[],const int count )
{
   for ( int i = 0; i < count; i++ )
     std::cout << b[ i ] << " ";   
} 

int main()
{
   int a[3] = {7 ,5 ,8} ;
   std::cout << "Array a :  " ;
   printArray(a ,3);  

   std::cout<<std::endl<<std::endl;
   
   double  d[2]={4.5,2.8};
   std::cout << "Array d : ";
   printArray(d ,2);  
   std::cout<<std::endl<<std::endl;
   
   return 0;
} 