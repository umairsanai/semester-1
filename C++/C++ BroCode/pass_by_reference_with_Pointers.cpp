#include <iostream>

void swap(int* x, int* y);

int main() {
  int a = 9, b = 5;
  swap(&a,&b);
  std::cout << "a = " << a << "\nb = " << b << std::endl;
  return 0;
}
void swap(int* x, int* y) {
   int temp = *x;
   *x = *y;
   *y = temp;
   return;
}