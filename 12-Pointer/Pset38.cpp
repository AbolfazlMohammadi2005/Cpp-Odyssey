#include <iostream>

char s[20] = "Fereidoon Yaychi.";
char &f(int);

int main()
{
    f(7) = ',';
    std::cout << s << std::endl;

    return 0;
}

char &f(int i)
{
    return s[i];
}