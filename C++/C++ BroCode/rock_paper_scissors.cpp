#include <iostream>
#include <ctime>

char getUserChoice();
char generateSystemChoice();
void displayResult(char system_choice, char user_choice);

int main() {
  displayResult(generateSystemChoice(), getUserChoice());
  return 0;
}

char getUserChoice() {
  char user_choice;
  do {
    std::cout << "Enter your choice (R,P,S): ";
    std::cin >> user_choice;
    user_choice = toupper(user_choice);
  } while (user_choice != 'R' && user_choice != 'P' && user_choice != 'S');
  return user_choice;
}
char generateSystemChoice() {
  srand(time(NULL));
  int rand_num = (rand() % 3) + 1;
  char system_choice;

  switch (rand_num) {
    case 1: system_choice = 'R';
            break;
    case 2: system_choice = 'P';
            break;
    case 3: system_choice = 'S';
            break;
  }
   return system_choice;
}
void displayResult(char system_choice, char user_choice) {
  std::cout << "Your Choice:   " << user_choice << '\n';
  std::cout << "System Choice: " << system_choice << '\n';
  if (system_choice == 'R' && user_choice == 'S') {
    std::cout << "You lose.";
  } else if (system_choice == 'S' && user_choice == 'P') {
    std::cout << "You lose.";
  } else if (system_choice == 'P' && user_choice == 'R') {
    std::cout << "You lose.";
  } else if (system_choice == user_choice) {
    std::cout << "It's a tie!";
  } else {
    std::cout << "You win!";
  }
  return;
}
