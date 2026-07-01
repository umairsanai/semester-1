#include <iostream>
using namespace std;

/* Constructor is a function (member function) of a class whose main purpose is to intialize
   the attributes of the class by taking values as arguments of the constructor. 
   => The name of the constructor should exactly be same as the class name.
   => The arguments are given by intializing an object with () inside which, arguments are written
   (as done on Line 27.).
*/

class Car {
   public: 
     string brand, name, colour;
     int model;

   Car(string brand, string name, string colour, int model) {
      this->brand = brand;
      this->name = name;
      this->colour = colour;
      this->model = model;
   }
};

int main() {
  Car first_car("Toyota", "Corolla", "Black", 2024);
  cout << first_car.brand << '\n';
  cout << first_car.name << '\n';
  cout << first_car.colour << '\n';
  cout << first_car.model << '\n';
  return 0;
}