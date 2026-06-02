#include <iostream>

class GradeBook {
public:
    void displayMessage() {
        std::cout << "Welcome to the Grade Book!" << std::endl;
    }
};

int main() {
    GradeBook myGradeBook;
    myGradeBook.displayMessage();
    return 0;
}