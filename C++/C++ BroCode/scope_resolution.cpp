#include <iostream>

int x = 50;

int main() {
  int x = 9;
  std::cout << x << std::endl;
  std::cout << ::x;
  return 0;
}
