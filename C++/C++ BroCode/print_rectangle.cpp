#include <iostream>

int main() {
  int rows, columns;
  std::cout << "Rows: ";
  std::cin >> rows;
  std::cout << "Columns: ";
  std::cin >> columns;
  std::cout << '\n';
  for (int i = 0; i < rows; i++) {
    std::cout << "# ";
    for (int j = 0; j < columns - 1; j++) {
      if (i == 0 || i == rows - 1) {
       std::cout << "# ";
      } else {
       std::cout << "  ";
      }
    }
    std::cout << "# ";
    std::cout << '\n';
  }
  return 0;
}