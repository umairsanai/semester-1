#include <iostream>
using namespace std;
/* Overloaded Constructors is the same as overloaded function. An overloaded constructor is the multiple
   decleration of contructor as done in car class but with different parameters. */

class car {
  public: 
    string name, color;
    int model;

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
  car corolla("Corolla", "Black", 2016);
  cout << corolla.name << endl;
  cout << corolla.color << endl;

  car wagonr("WagonR", 2017);
  cout << wagonr.name << endl;
  cout << wagonr.model << endl;
  cout << wagonr.color << endl;
  return 0;
}