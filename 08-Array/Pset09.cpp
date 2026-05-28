#include <iostream>

int main()
{
  int a[30];
  int k = 0;
  int n, i, j, t;
  
  for(i = 10; i <= 99; i++)
  {
    n = 0;
    for(j = 2; j <= i - 1; j++)    
        if(i % j == 0)
            n++;
        
    if(n == 0)
    {
        a[k] = i;
        k++;
    }
  }
  
  for(t = 0; t < k; t++)
    std::cout << a[t] << "  "<<std::endl;
  
  return 0;
}