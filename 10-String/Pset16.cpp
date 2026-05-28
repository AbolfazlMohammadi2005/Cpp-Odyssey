#include <iostream>
#include <cstring>

int main()
{
   const char *s1 = "abcdefgh";
   const char *s2 = "dbahc";
   
   std::cout << std::strspn(s1, s2);
   
   std::cout << "\n------\n";
   
   std::cout << std::strcspn("abcde", "hdf");
   
   return 0;
}