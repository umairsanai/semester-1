#include <iostream>
#include <algorithm>
using namespace std;

int printUnique(int a[], int size) {
  for (int i = 0; i < size; i++) {
    bool isUnique = true;
    for (int j = 0; j < size; j++) {
        if (a[i] == a[j] && i != j) {
          isUnique = false;
          break; 
        }
    }   
    if (isUnique)
      cout << a[i];
  }
} 

int main() {
  int a[] = {1,2,2,3,4,5,2,4,3};
  int size_a = sizeof(a)/sizeof(a[0]);
  printUnique(a, size_a);
  return 0;
}