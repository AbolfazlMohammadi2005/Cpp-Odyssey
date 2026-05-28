#include <iostream>
#include <cstdlib>  
#include <cstring>

int main()
{
  char s1[]="abc";
  char s2[]="defgh";
  
  strncpy(s1,s2,2);
  
  std::cout<<s1<<std::endl;   
  
  return 0;
}







