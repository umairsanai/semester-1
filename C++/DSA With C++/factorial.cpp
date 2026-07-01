#include <iostream>
using namespace std;

int main() {
  int n;
  uint64_t factorial = 1;
  cin >> n;

  for (int i = 2; i <= n; i++){
      factorial *= i;
  }
  cout << "Factorial: " << factorial;
  return 0;
}