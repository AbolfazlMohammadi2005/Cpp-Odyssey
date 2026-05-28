#include <iostream>

int main()
{
  int i;
    
  i=1;
  std::cout<<++i<<"   "<<++i<<std::endl;
  
  i=1;
  std::cout<<++i<<"   "<<--i<<std::endl;
 
  i=1;
  std::cout<<i<<"   "<<++i<<std::endl;
  
  i=1;
  std::cout<<i<<"   "<<i++<<std::endl;
   
  i=1;
  std::cout<<++i<<"   "<<i<<std::endl;
  
  i=1;
  std::cout<<++i<<"   "<<i++<<std::endl;
  
  i=1;
  std::cout<<i++<<"   "<<++i<<std::endl;
  
  i=1;
  std::cout<<i++<<"   "<<++i<<std::endl;
  
  i=1;
  std::cout<<i<<"   "<<++i<<"   "<<++i<<std::endl;
   
  i=1;
  std::cout<<++i<<"   "<<i++<<"   "<<--i<<std::endl; 
  
  i=1;
  std::cout<<i<<"   "<<i++<<"   "<<--i<<std::endl;
  
  i=1;
  std::cout<<++i<<"   "<<i++<<"   "<<--i<<std::endl;
 
  return 0;
}