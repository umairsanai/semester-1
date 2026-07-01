#include <iostream>
#include <vector>
using namespace std;

void reverse(char* str) {
  
  reverse(str++);
}

int main() {
  char str[] = "umair";
  reverse(str);
  for (char i : str)
    cout << i;
  return 0;
}