#include <iostream>
#include <cstring>

struct st
{
    char name[20];
    float score;
};

int main()
{
    struct st a[3];
    struct st* p;
    
    p = a;
    
    for(int i = 0; p <= a + 2; p++, i++)
    {
        std::cout << "Enter all data of student :[" << i << "]\n";
        std::cin >> a[i].name;
        std::cin >> p->score;
    }
    
    std::cout << "record name score" << "\n";
    
    p = a;
    for(; p <= a + 2; p++)
        std::cout << p->name << "  " << p->score << "\n";
    
    return 0;
}