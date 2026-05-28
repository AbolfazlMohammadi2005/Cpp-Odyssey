#include <iostream>
#include <cstring>
using namespace std;

int main()
{
  char s[] = "alireza";
  char *p;
  p = strchr(s, 'r');
  cout << "strchr(s, 'r') = " << p << endl;     
  
  char s2[] = "alireza";
  char *p2;
  p2 = strstr(s2, "re");        
  cout << "strstr(s2, \"re\") = " << p2 << endl;  
  
  return 0;
}