#include <iostream>

int main()
{
    int s, i, j;
    float **student;
    int *exam;

    int n;
    std::cout << "Enter number of students: ";
    std::cin >> n;

    student = new float *[n];
    exam = new int[n];

    for (i = 0; i < n; i++)
    {
        std::cout << "\n\n\nEnter number of exams for student " << i + 1 << ": ";
        std::cin >> exam[i];

        student[i] = new float[exam[i]];

        s = 0;
        for (j = 0; j < exam[i]; j++)
        {
            std::cout << "Grade " << j + 1 << ": ";
            std::cin >> student[i][j];
            s += student[i][j];
        }
        std::cout << "Average = " << static_cast<float>(s) / exam[i];
    }

    for (i = 0; i < n; i++)
        delete[] student[i];

    delete[] student;
    delete[] exam;

    return 0;
}