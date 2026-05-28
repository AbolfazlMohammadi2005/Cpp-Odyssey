#include <iostream>

int search(int [] ,int ,int ); 

int main()
{
   const int size=10;	 
   int a[size]={19,8,25,4,7,1,-4,13,2,7};
   int key;
   
   std::cout<<"Array:";
   for(int i=0; i<size ;i++)
      std::cout<<a[i]<<"  ";
       
   std::cout<<std::endl<<"Enter key:";
   std::cin>>key;
   
   int k;
   k=search(a,size,key);
   if(k==-1) 
     std::cout<<"not found"<<std::endl;
   else
    std::cout<<"found in element: " <<k<<std::endl;
      
   return 0;
} 

int search(int a[] ,int len ,int key)
{
	for(int i=0 ; i<len ; i++)
	  if (a[i]== key)
	      return i;
   
    return -1;	      
}

