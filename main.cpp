#include <iostream>

#include "src/IncOne.hpp"
int main() {
  int num;
  std::cout << "Enter a Number:" << std::endl;
  std::cin >> num;

  std::cout << passByValue(num) << std::endl;
  passByRef(num);
  std::cout << num << std::endl;
}
