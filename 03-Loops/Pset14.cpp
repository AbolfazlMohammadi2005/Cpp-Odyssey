#include <iostream>

int main()
{
  int i;
  for(i=1; i<=34; i++)
  {
    if (i%2==0)	
      continue;
    else      
      std::cout<<i<<std::endl;
  }
  
  return 0;
}





