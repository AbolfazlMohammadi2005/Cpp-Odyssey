#include <iostream>
#include <iomanip>

int main()
{
    int n;
    std::cout << "Enter the number of elements: ";
    std::cin >> n;
    
    int a[100];
    
    for(int i = 0; i < n; i++)
    {
        std::cout << "Enter element a[" << i << "]: ";
        std::cin >> a[i];
    }
    
    int max = a[0];
    int index = 0;
    
    for(int j = 1; j < n; j++)
    {
        if(a[j] > max)
        {
            max = a[j];
            index = j;
        }
    }
    
    std::cout << "\nMaximum value: " << max << std::endl;
    std::cout << "Index of maximum value: " << index << std::endl;
    
    return 0;
}