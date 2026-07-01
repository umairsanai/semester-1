#include <iostream>

typedef std::string string; using std::cout; using std::cin;
void swap(int &a,int &b);
int main() {
  int a = 5, b = 8;
  cout << "a is " << a << "\nb is " << b << "\n";
  swap(a,b);
  cout << "a is " << a << "\nb is " << b;
  return 0;
}
void swap(int &a, int &b) {
  int temp = a;
  a = b;
  b = temp;
}
