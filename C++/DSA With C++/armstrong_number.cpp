#include <iostream>
using namespace std;

int main() {
  int a, c, digit, arm_num = 0, x = 10;
  cout << "Enter a number: "; cin >> a;
  c = a;
   do {
    digit = a%10;
    a /= 10;
    arm_num += digit*digit*digit;
    x *= 10;
  } while (a%x > 0);

  cout << (arm_num == c ? "Given number is Armstrong Number!" : "Given number is not Armstrong NUmber!");
  return 0;
}