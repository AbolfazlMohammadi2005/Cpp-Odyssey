#include <iostream>

class Dog {
  public:
    void bark() {
      std::cout << "Woof!";
    }
};

int main() {
  Dog myDog;
  myDog.bark();
  return 0;
}