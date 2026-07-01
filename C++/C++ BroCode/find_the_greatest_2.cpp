#include <iostream>

int main() {
  int x = 10;
  int greatest = 0;
  int numbers[x];
  for (int i = 0; i < x; i++) {
    std::cout << "Enter the number: ";
    std::cin >> numbers[i];
  }
  greatest = numbers[0];
  for (int i = 1; i < x; i++) {
    if (greatest < numbers[i]) {
      greatest = numbers[i];
    }       
  }
  std::cout << "Greatest of the given numbers is: " << greatest;
  return 0;
}