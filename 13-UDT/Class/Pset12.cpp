#include <iostream>
#include <string>

class MyClass {
  public:
    MyClass() {
      std::cout << "Hello World!";
    }
};

int main() {
  MyClass myObj;
  return 0;
}