#include <iostream>
using namespace std;

int main() {
  int n;
  bool isPrime = true;
  do {
    cout << "Enter the number: ";
    cin >> n;
  } while (n < 1);

  for (int i = 2; i*i <= n; i++){
    if (n == 1 || n%i == 0) {
      isPrime = false;
      break;
    }
  }

  if (isPrime){
    cout << "The number is Prime.";
  } else {
    cout << "The number isn't prime..";
  }
  return 0;
}