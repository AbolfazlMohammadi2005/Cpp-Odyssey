#include <iostream>
#include <cstring>
#include <cstdlib>  

int main()
{
  char s1[]="12abcd";
  std::cout<< atoi(s1)/2 <<std::endl; 
 
  char s2[]="45.7cdfdf";
  std::cout<< atof(s2)/2 <<std::endl;
  
  char s3[]="123456789";
  std::cout<< atol(s3)/2 <<std::endl;
  
  return 0;
}







