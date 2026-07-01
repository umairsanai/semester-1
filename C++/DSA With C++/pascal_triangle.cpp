#include <iostream>
#include <vector>
using namespace std;

int f(int n) {
  int f = 1;
  for (int i = 1; i <= n; i++) {
    f *= i;
  }
  return f;
}

void printPascal(int rows) {
    if (rows == 1) {
      cout << "1";
      return;
    } else if (rows == 2) {
      cout << "1\n1 1";
      return;
    }
    cout << "1\n1 1\n";
    for (int i = 2; i < rows; i++) {
      cout << 1 << " ";
      for (int j = 1; j < i; j++) {
          cout << f(i)/(f(j)*f(i-j)) << " ";
      }
      cout << 1 << "\n";
    }

}

int main() {
  printPascal(10);
  return 0;
}