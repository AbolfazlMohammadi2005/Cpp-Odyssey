#include <iostream>
#include <cstring>
#include <cstdlib>

int f(const char *);

int main()
{
    char s[80];
    std::cout << "enter s:";
    std::cin >> s;
    std::cout << f(s);
    
    return 0;
}

int f(const char *s)
{
    int c = 0;
    for(; *s != '\0'; s++)
        c++;
    return c;
}