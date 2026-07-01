#include <iostream>
using std::cout;
using std::string;
/* Alternatively we can use
    using namespace std;
  But then we won't be able to declare variables with some names since they're already 
  initialized in std namespace. Therefore, we're avoiding to use line 5 
*/

namespace umair {
  string name = "Umair";
  string age = "18";
}
namespace safiullah {
  string name = "Safiullah";
  string age = "19";
}

int main() {
  using namespace umair;

  cout << "\nThis is " << safiullah::name << " and I'm " << safiullah::age << " years old\n";
  cout << "This is " << name << " and I'm " << age << " years old\n";

  return 0;
}