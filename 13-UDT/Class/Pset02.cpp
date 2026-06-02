#include <iostream>
#include <string>

class GradeBook {
public:
    void displayMessage(std::string courseName) {
        std::cout << "Welcome to the grade book for\n" << courseName << std::endl;
    }
};

int main() {
    std::string nameOfCourse;
    GradeBook myGradeBook;

    std::cout << "Please enter course name: " << std::endl;
    std::getline(std::cin, nameOfCourse);
    std::cout << std::endl;

    myGradeBook.displayMessage(nameOfCourse);

    return 0;
}