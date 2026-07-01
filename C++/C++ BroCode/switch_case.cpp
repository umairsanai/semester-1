#include <iostream>

int main() {
  char grade;
  std::cout << "What's your grade? ";
  std::cin >> grade;

  switch (grade) {
    case 'A':
      std::cout << "You did great!";
      break;
    case 'B':
      std::cout << "Your grade is B.";
      break;
    case 'F':
      std::cout << "Your Failed!";
      break;
    default:
      std::cout << "Nothing...";
      break;
  }
  return 0;
}