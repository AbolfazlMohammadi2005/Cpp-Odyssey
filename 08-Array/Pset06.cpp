#include <iostream>

int main()
{
   int a[15] ={1,3,8,5,1,9,8,1,4,0,1,3,8,9,6};
   int f[10] ={0};
   
   for(int i=0;i<=14 ; i++)
       ++f[a[i]];
    
   std::cout<<"j"<<'\t'<<"frequence"<<std::endl;
   std::cout<<"------------------------"<<std::endl;
    
   for(int j=0;j<=9;j++)          
     std::cout<<j<<'\t'<<f[j]<<std::endl;
      
     return 0;
}







