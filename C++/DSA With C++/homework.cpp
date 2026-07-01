#include <iostream>
using namespace std;

int main() {
  int original, temp, reversed = 0, x = 10;
  cout << "Enter the number: ";
  cin >> original;
  temp = original;  
  do{
    reversed = reversed*10 + (temp % 10);
    temp /= 10;
    x *= 10;
  } while (temp % x > 0);
  cout << (original == reversed ? "Palendrome!" : "Not palendrome!");
  return 0;
}