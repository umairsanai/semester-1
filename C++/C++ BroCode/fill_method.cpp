#include <iostream>

int main() {
  /* fill() method:
      fill(begin address, end adress, value to be filled);
      fill(begin, end, value);
  */
  const int SIZE = 10;
  std::string myFavFood[SIZE];
  fill(myFavFood, myFavFood + (SIZE/2), "Pizza");
  fill(myFavFood + (SIZE/2), myFavFood + SIZE, "Burger");
  
  for (std::string i : myFavFood) {
    std::cout << i << ' ';    
  }
  return 0;
}