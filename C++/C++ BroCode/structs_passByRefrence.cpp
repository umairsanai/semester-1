#include <iostream>
using namespace std;

struct person {
  string name, phone_number;
  int age;
};

void changeName(person &a, string name);

int main() {
  person person1;
  person1.name = "Umair";
  person1.phone_number = "+92-308-6530829";
  person1.age = 18;  
  changeName(person1, "Abdullah");

  cout << person1.name << '\n';
  cout << person1.phone_number << '\n';
  cout << person1.age;
  return 0;
}
void changeName(person &a, string name) {
   a.name = name;
   return;
}