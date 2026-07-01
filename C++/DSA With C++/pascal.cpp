#include <iostream>
#include <vector>
using namespace std;

int main() {
  int rows = 5;
  cout << "Enter the number of rows: ";
  cin >> rows;
  for (int i = 1; i <= rows; i++) {
    int c = 1;
    for (int j = 1; j <= i; j++) {
        cout << c << " ";
        c = c * (i-j)/j;
    }
    cout << "\n";
  }
  return 0;
}