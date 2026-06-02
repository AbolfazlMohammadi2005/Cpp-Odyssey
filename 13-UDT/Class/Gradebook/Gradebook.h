#include <iostream>
#include <string>

class GradeBook {
public:
    GradeBook(std::string name) {
        setCourseName(name);
    }

    void setCourseName(std::string name) {
        courseName = name;
    }

    std::string getCourseName() {
        return courseName;
    }

    void displayMessage() {
        std::cout << "Welcome to the grade book for\n" << getCourseName() << "!" << std::endl;
    }

private:
    std::string courseName;
};
