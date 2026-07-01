#include <iostream>

int main() {
   std::string name;
   int age;

   std::cout << "What's your name? ";
   std::getline(std::cin >> std::ws, name);

   /* {
         cin >> ws
      }
      This piece of code means that get the input by cin and ignore any white spaces
      or new line characters (\n) and get the input what the user types.
   */

   std::cout << "And, what's your age? ";
   std::cin >> age;

   std::cout << "Hello, " << name << ".\nWelcome to GIK!\n" << "So, your age is " << age << "...";
}