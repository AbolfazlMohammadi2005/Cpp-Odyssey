#include <iostream>
#include <string>

class GradeBook {
public:
    void setCourseName(std::string name) {
        courseName = name;
    }

    std::string getCourseName() {
        return courseName;
    }

    void displayMessage() {
        std::cout << "Welcome to grade book for\n" << getCourseName() << std::endl;
    }

private:
    std::string courseName;
};

int main() {
    std::string nameOfCourse;
    GradeBook myGradeBook;

    std::cout << "Initial course name: " << std::endl;
    std::cout << myGradeBook.getCourseName() << std::endl;

    std::cout << "\nPlease enter the course name: " << std::endl;
    std::getline(std::cin, nameOfCourse);
    myGradeBook.setCourseName(nameOfCourse);

    std::cout << std::endl;

    myGradeBook.displayMessage();

    return 0;
}