#include <iostream>
#include <cstring>
#include <cstdlib>  

int main()
{
  char s1[]="ali";
  char s2[]="reza";
  
  strncat(s1,s2,3);
  std::cout<<s1<<std::endl;      
  
  return 0;
}







