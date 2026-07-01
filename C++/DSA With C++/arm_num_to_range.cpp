#include <iostream>
using namespace std;

int main() {
  int start_limit, end_limit, a, digit, arm_num = 0, x = 10;
  cout << "Enter Starting Limit: "; cin >> start_limit;
  cout << "Enter Ending Limit: "; cin >> end_limit;

  for (int i = start_limit; i <= end_limit; i++){
    a = i;
    do {
      digit = a%10;
      a /= 10;
      arm_num += digit*digit*digit;
      x *= 10;
    } while (a%x > 0);
    if (arm_num == i) 
      cout << i << endl;
    arm_num = 0; x = 10;
  }

  return 0;
}