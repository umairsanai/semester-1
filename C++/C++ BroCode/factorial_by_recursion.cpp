#include <iostream>

typedef std::string string; using std::cout; using std::cin;
int factorial(int num);

int main() {
  int num;
  cout << "Type a number: ";
  cin >> num;
  cout << factorial(num);
  return 0;
}
int factorial(int num) {
  if (num > 1) {
     return num * factorial(num-1);
  }
  return 1;
}