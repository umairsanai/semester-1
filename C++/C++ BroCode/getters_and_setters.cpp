#include <iostream>
using namespace std;

/* 
   "age" is a private attribute which can't be accessed directly in the main. We make the data private
    which we don't to be publically accessible. So, how to access private variables (attributes) ?

    The answer is: Through Getters and Setters.

    Getters: Getters are those functions which makes that date readable.
    Setters: Getters are those functions which enables to write and change that data.

    E.g.
       age is a private attribute which can't be accessed by the following line in main. It will give us an error.
          human1.age = 99;
       Instead, we wrote two functions one of which is getter and the other is setter. 
       Getter: getAge()
       Setter: setAge()
       
       getAge can be called in the main which will return us that private attribute and make that readable.
       setAge will take a parameter and make private attribute equal to that. Hence, it became writeable too
       with this function.

       This is the basic functionality of Getters and Setters...

*/

class person{
  private: 
    int age = 10;
  public:
    string name;
  int getAge() {
      return age;
  }
  int setAge(int age) {
    this->age = age;
  }
  person(string name, int age) {
    this->name = name;
    setAge(age);
  }
};

int main() {

  person human1("Umair", 18);
  human1.setAge(30);
  cout << human1.getAge();
  return 0;
}

