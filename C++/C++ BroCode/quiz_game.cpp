#include <iostream>

int main() {
  std::string questions[] = {"1. In which year C++ was created? ",
                             "2. Who invented C++? ",
                             "3. What is the predecessor of C++? ",
                             "4. Is the Earth flat? "};
  std::string options[][4] = {{"A. 1960", "B. 1975", "C. 1985", "D. 1989"},
                              {"A. Guido van Rossum", "B. Bjarne Stroustrup", "C. John Carter", "D. Mark Zuckerburg"},
                              {"A. C", "B. C+", "C. C--", "D. B++"},
                              {"A. Yes", "B. No", "C. Sometimes", "D. What's Earth!"}};
  char answers[4] = {'C', 'B', 'A', 'B'};
  int no_of_questions = sizeof(questions)/sizeof(questions[0]);
  int no_of_options = sizeof(options[0])/sizeof(options[0][0]);
  char user_answer;
  int score = 0;
  
  for (int i = 0; i < no_of_questions; i++) {
    std::cout << "\n\n" << questions[i] << '\n';
    for (int j = 0; j < no_of_options; j++) {
       std::cout << options[i][j] << "\n";
    }
   do {
    std::cout << "\nType your answer (A,B,C,D): ";
    std::cin >> user_answer;
    user_answer = toupper(user_answer);
   } while(user_answer != 'A' && user_answer != 'B' && user_answer != 'C' && user_answer != 'D');
    if (user_answer == answers[i]) {
      std::cout << "\nCongrats! Your answer is correct.";
      score++;
    } else {
      std::cout << "\nWrong answer!\nAnswer: " << answers[i] ; 
    }
  }
  std::cout << "\n\nYour score is: " << score;
  return 0;
}
