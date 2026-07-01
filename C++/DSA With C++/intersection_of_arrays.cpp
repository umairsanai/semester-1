#include <iostream>
using namespace std;

void printIntersection(int a[], int size_a, int b[], int size_b) {
  for (int i = 0; i < size_a; i++) {
      for (int j = 0; j < size_b; j++) {
          if (a[i] == b[j]) {
              cout << a[i] << " ";
              break;
          }
      }
  }
}


int main() {
  int a[] = {1,2,3,4,5};
  int b[] = {5,6,7,8,9};
  int size_a = sizeof(a)/sizeof(a[0]);
  int size_b = sizeof(b)/sizeof(b[0]);
  printIntersection(a,size_a, b, size_b);
  return 0;
}