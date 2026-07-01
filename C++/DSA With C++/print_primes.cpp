#include <iostream>
#include <cmath>
using namespace std;

void printPrimes(int n) {
  for (int i = 2; i <= n; i++){
      bool isPrime = true;
      for (int j = 2; j*j <= i; j++){
        if (!(i % j)){
          isPrime = false;
        }
      }
      if (isPrime) {
          cout << i << " ";
      }
  }
}
int main() {
  printPrimes(3000);
  return 0;
}