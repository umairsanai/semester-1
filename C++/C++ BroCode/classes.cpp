#include <iostream>
using namespace std;

class Car {
  public: 
  // Attributes of an object: 
     string brand, name, color;
     int model_year;

  // Methods of an object: 
     void start() {
       cout << "Starting....... \n";
     }
     void accelerate(int n) {
      cout << "Accelerating with " << n << " km/h^2\n"; 
     }
     void brake() {
      cout << "Stopping.... Speed = 0 km/h\n";
     }
};

int main() {
  Car corolla;
  corolla.name = "Corolla";
  corolla.color = "Silver";
  corolla.model_year = 2017;
  corolla.start();
  corolla.accelerate(10);
  return 0;
}