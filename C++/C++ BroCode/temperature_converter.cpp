#include <iostream>

int main() {
   double temperature = 0;
   char unit;

   std::cout << "Enter temperature: ";
   std::cin >> temperature;

   std::cout << "Enter unit in which you want to convert (C or F): ";
   std::cin >> unit;
   unit = toupper(unit);

   while (unit != 'C' && unit != 'F') {
     std::cout << "Please enter an expression from 'C' or 'F': ";
     std::cin >> unit;
   }

   if (unit == 'C') {
     temperature = (5/9.0)*(temperature - 32);
     std::cout << "Given temperature in Celcius is: " << temperature;
   } else {
     temperature = ((9/5.0)*(temperature)) + 32;
     std::cout << "Given temperature in Fahrenheit is: " << temperature;
   }
  return 0;
}