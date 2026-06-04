#include <iostream>

void swap_nums(int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;
}

int main() {
    int first_num, second_num;

    std::cout << "Enter first number: ";
    std::cin >> first_num;

    std::cout << "Enter second number: ";
    std::cin >> second_num;

    std::cout << "\nBefore swap:\n";
    std::cout << first_num << " " << second_num << "\n";

    swap_nums(first_num, second_num);

    std::cout << "After swap:\n";
    std::cout << first_num << " " << second_num << "\n";

    return 0;
}