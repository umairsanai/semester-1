#include <iostream>

typedef std::string string; using std::cout;

struct identity {
  string name, phone_number;
  int age;
};

int main() {
  identity umair;
  umair.name = "Umair";
  umair.phone_number = "+92-308-6530829";
  umair.age = 18;  

  cout << umair.name << '\n';
  cout << umair.phone_number << '\n';
  cout << umair.age;
  return 0;
}