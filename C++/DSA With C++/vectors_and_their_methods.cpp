#include <iostream>
#include <vector>
using namespace std;

void printVect(vector<string> a) {
  // For each loop
  for (string i : a)
      cout << i << " ";
  cout << "\n";
}

int main() {
  vector<string> a = {"Umair", "Anwar"};
  printVect(a);
  
  cout << "Size: " << a.size() << "\n";
  
  a.push_back("Sanai");
  printVect(a);

  a.pop_back();
  printVect(a);

  cout << a.front() << " " << a.back() << "\n\n";

    

  return 0;
}