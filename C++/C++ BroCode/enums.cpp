#include <iostream>

typedef std::string string; using std::cout; using std::cin;

/* Enum is basically a set of name-integer set values which can be used in switch cases as the alternative of
   strings since we can't use strings in the switch-case. */

enum signals {red, yellow, green};
enum seasons {winter, summer, autumn, spring};

void checkSignal(signals signal);
void checkSeason(seasons season);

int main() {
  checkSignal(red);
  checkSeason(autumn);
  return 0;
}
void checkSignal(signals signal) {
  switch(signal) {
    case red: cout << "You have to stop!";
                break;
    case yellow: cout << "Just a few moments more...";
                break;
    case green: cout << "Yeh! You can go now :)";
                break;
         
  }
}
void checkSeason(seasons season) {
   switch(season) {
     case winter: cout << "It's cold!";
                  break;
     case summer: cout << "It's Hot!";
                  break;
     case spring: cout << "It's Sexy!";
                  break;
     case autumn: cout << "It's Moderate!";
                  break;  
   }
}