#include <iostream>
#include <ctime>

int main() {
  srand(time(NULL));
  int user_guess, random_number = (rand() % 100) + 1, tries = 0;

  do {
    std::cout << "Enter a guess (1-100): ";
    std::cin >> user_guess;
    tries++;

    if (user_guess > random_number) {
      std::cout << "Too high!\n";
    } else if (user_guess < random_number) {
      std::cout << "Too low!\n";
    } else {
      std::cout << "Correct Guess!. You took " << tries << " tries to guess correctly";
    }
  } while (user_guess != random_number);

  return 0;
}