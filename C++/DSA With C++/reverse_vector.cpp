#include <iostream>
#include <vector>
using namespace std;

void reverseVector(vector  <string>& a) {
  int size = a.size();
  for (int i = 0; i < size/2; i++) {
    string temp = a[i];
    a[i] = a[size-i-1];
    a[size-i-1] = temp;
  }
}

int main() {
  vector <string> a = {"Umair", "Anwar", "Sanai"};
  reverseVector(a);

  for (string x : a)
    cout << x << " ";
  
  return 0;
}