#include <iostream>
using namespace std;

int main() {
  int a, b, hcf = 1, smallest;
  cout << "Enter a number: "; cin >> a;
  cout << "Enter another number: "; cin >> b;
  a > b ? smallest = b : smallest = a;

  for (int i = 2; i <= smallest; i++)
    (a % i == 0 && b % i == 0) ? (hcf = i) : 1;
  cout << "HCF: " << hcf << endl << "LCM: " << (a*b)/hcf;
  return 0;
}