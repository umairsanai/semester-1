#include <iostream>

int main() {
  int numbers[5] = {1, 5, 98, 33, 45};

// For each loop. Good to use when to iterate over full data set.

  for (int i : numbers) {
    std::cout << i << '\n';
  }

  return 0;
}