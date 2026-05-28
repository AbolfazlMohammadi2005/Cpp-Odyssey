#include <iostream>
#include <cstring>
#include <iomanip>

struct student {
    char name[20];
    int grade[3];
} s[2];

int main()
{
    strcpy(s[0].name, "Fereydoon Yaychi");
    strcpy(s[1].name, "Anoshirevan bageri");
    
    s[0].grade[0] = 20;
    s[0].grade[1] = 17;
    s[0].grade[2] = 18;
    
    s[1].grade[0] = 16;
    s[1].grade[1] = 20;
    s[1].grade[2] = 19;
    
    for(int i = 0; i <= 1; i++)
    {
        std::cout << "\n  name : " << s[i].name;
        std::cout << "\n grade : ";
        
        for(int j = 0; j <= 2; j++)
            std::cout << std::setw(4) << s[i].grade[j];
        
        std::cout << std::endl;
    }
    
    return 0;
}