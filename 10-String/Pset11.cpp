#include <iostream>
#include <cstring>
#include <cstdlib>  

int main()
{
  char s1[]="amirreza";
  char s2[]="amirali";
  
  std::cout<<strncmp(s1,s2,5);
  
  return 0;
}
