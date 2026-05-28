#include <iostream>

void f(int);

int main()
{
  int a=7129;
  f(a);
 return 0;
} 

void f(int x)
{
   if (x<10)	
      std::cout<<x;   
    else
	   {
    	 std::cout<< x %10 ;   
    	 f(x/10);         
       }
}


