#include <iostream>

int main() {
  float x, y;
  char operation;

  std::cout << "Enter first number: ";
  std::cin >> x;
  do {
  std::cout << "Operation you want to induce (+, -, *, /): ";
  std::cin >> operation; 
  } while (operation != '+' && operation != '-' && operation != '*' && operation != '/');
  std::cout << "Enter second number: ";
  std::cin >> y;

  switch (operation) {
    case '+':
      std::cout << "Your answer is: " << x + y;
      break;
    case '-':
      std::cout << "Your answer is: " << x - y;
      break;
    case '*':
      std::cout << "Your answer is: " << x * y;
      break;
    case '/':
      std::cout << "Your answer is: " << x / y;
      break;
    default:
      std::cout << "Please enter correct operation...";
      break;
  }
  return 0;
}