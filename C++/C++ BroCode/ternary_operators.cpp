#include <iostream>

int main() {
  int x = 88;
  (x % 2) == 0 ? std::cout << "Even!" : std::cout << "Odd!";

  // Even shorter way:
  bool hungry = true;
  std::cout << "You are " << (hungry ? "hungry" : "full");
  return 0;
}