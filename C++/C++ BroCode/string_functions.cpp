#include <iostream>

int main() {
  std::string name = "umairanwar";

// Some useful string functions:

  std::cout << name.length() << '\n';
  std::cout << name.find('w') << '\n';
  std::cout << name.insert(5, "@") << '\n';
  std::cout << name.erase(0,5);
  return 0;
}