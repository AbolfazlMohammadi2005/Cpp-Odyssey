#include <iostream>

int f(int);         
void g(int &);  

int main()
{
   int x = 2;
   int y = 3;
   std::cout<<"f(x)="<<f(x) <<std::endl;  
   std::cout << "x = " << x <<std::endl;

   g(y);
   std::cout << "y = " << y <<std::endl;

   return 0;
}
int f(int a)
{
   return  a *= a;  
} 

void g(int &b)
{
   b *= b;   
} 


