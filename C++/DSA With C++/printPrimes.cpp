#include <iostream>
using namespace std;

int main() {
  int x,y;
  bool isPrime = true;
  cout << "Enter Starting Point: "; cin >> x;
  cout << "Enter Ending Point: "; cin >> y;

  for (int i = x; i <= y; i++){
    for (int j = 2; j <i; j++){
      if (i%j == 0){
        isPrime = false;
      }
    }
    if (isPrime){
      cout << i << " ";
    }
    isPrime = true;
  }
  return 0;
}