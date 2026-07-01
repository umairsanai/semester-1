#include <iostream>
using namespace std;

int main() {
  int a, b, c, greatest;
  cout << "Enter three numbers: ";
  cin >> a >> b >> c;
  a >= b ? greatest = a : greatest = b;
  greatest <= c ? greatest = c : true;
  cout << greatest;
}