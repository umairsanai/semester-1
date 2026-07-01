#include <iostream>
using namespace std;

class car {
  public: 
    string name, color;
    int model;
    car() {};
    car(string name, int model) {
      this->name = name;
      this->model = model;
    }
    car(string name, string color, int model) {
      this->name = name;
      this->color = color;
      this->model = model;
    }
};
int main() {
  car corolla("Corolla", 2017);

  /*What if I just want to instantitate the object without giving any arguments???? 
  Then we'll just made the constructor with same name (overload) with no arguments.*/

  car vitz;
  vitz.name = "Black Vitz";
  cout << vitz.name;

 /*To check the error, comment Line 8.*/
 
  return 0;
}