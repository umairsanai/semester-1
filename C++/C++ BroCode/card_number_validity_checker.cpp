#include <iostream>
#include <string>

typedef std::string string; using std::cout; using std::cin;

int main() {
  string original_number_string, even_position_digits;
  cout << "Please enter your card number (without dashes and spaces): ";
  cin >> original_number_string;
  int num_len = original_number_string.length(), sum1 = 0, sum2 = 0;
  
  for (int i = num_len - 2; i >= 0; i-=2) {
    even_position_digits += std::to_string(2*(original_number_string[i] - 48));
  }
  for (int i = 0, n = even_position_digits.length(); i < n; i++) {
    sum1 += even_position_digits[i] - 48;
  }
  for (int i = num_len - 1; i >= 0; i-=2) {
    sum2 += original_number_string[i] - '0';
  }
  
  cout << (!((sum1 + sum2)%10) ?  "Card Number is Valid!" : "Card Number is not valid :(");
  return 0;
}