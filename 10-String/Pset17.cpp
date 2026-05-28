#include <iostream>
#include <cstring>

int main()
{
   char r[] = "abcd";
   std::cout << static_cast<char*>(std::memset(r, 'f', 3));   // fffd

   std::cout << "\n.......\n";
	   
   char a1[10] = "abcd";
   char a2[10] = "hij";
   std::memcpy(a1, a2, 2);
   std::cout << a1;    // hijd
     
   std::cout << "\n.......\n";
   
   std::cout << std::memcmp("abcd", "abef", 3);   // -1
   
   std::cout << "\n.......\n";
      
   char s[] = "abcde";
   std::cout << static_cast<char*>(std::memmove(s, &s[1], 2));  // bccde
      
   std::cout << "\n.......\n";
   
   char t[] = "abcdcef";
   std::cout << static_cast<char*>(std::memchr(t, 'c', 3));  // cdcef
   
   return 0;
}