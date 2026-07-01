#include <iostream>
#include <ctime>
using namespace std;

void drawBoard(char *values);
void playerMove(char *values, char playerChoice);
void computerMove(char *values, char computerChoice);
bool checkWinner(char *values, char playerChoice, char computerChoice);

int main() {
  srand(time(0));
  char values[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
  char playerChoice = 'O';
  char computerChoice = 'X';
  while (true) {
    drawBoard(values);
    playerMove(values, playerChoice);
    computerMove(values, computerChoice);
    drawBoard(values);

  }
  return 0;
}
void drawBoard(char *values) {
    cout << "   " << values[0] << " | " <<  values[1] << " | " << values[2] << "   \n===============\n"; 
    cout << "   " << values[3] << " | " <<  values[4] << " | " << values[5] << "   \n===============\n"; 
    cout << "   " << values[6] << " | " <<  values[7] << " | " << values[8] << "   \n"; 
}
void playerMove(char *values, char playerChoice) {
   int index;
   do {
      cout << "Enter a number (1-9): ";
      cin >> index;
     if (values[index-1] == ' ') {
       values[index-1] = playerChoice; 
     } 
   } while (index < 1 || index > 9);
}
void computerMove(char *values, char computerChoice) {
  int index;
  do {
   index = rand() % 9;
  } while (values[index] != ' ');
   values[index] = computerChoice;
}
bool checkWinner(char *values, char playerChoice, char computerChoice) {
  char winnerChoice = 'F';
  for (int i = 1; i <= 3; i++) {
    if (winnerChoice == 'F') {
      winnerChoice = checkSameRow(values, i);
    }
  }
  

  if (values[0] == playerChoice && values[0] == values[1] && values[1] == values[2]) {
    cout << "You Win!";
  } else if () {
    
  }
}
char checkSameRow(char *values, int n) {
  if (values[n-1] == values[n] && values[n] == values[n+1]) {
    return values[n];
  }
  return 'F';
}
char checkSameColumn(char *values, int n) {
  if (values[n-1] == values[n+2] && values[n+2] == values[n+5]) {
    return values[n];
  }
  return 'F';
}