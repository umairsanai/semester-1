#include <iostream>
#include <ctime>

int main() {
  srand(time(NULL));
  std::cout << (rand() % 20) + 1;
  return 0;
}