#include <iostream>
using namespace std;

/* 'student' is a parent class which has showData() method and five variables,\. Other class named
   'CS_Student' inherits that method and all the attributes. Inheritance enables us to reuse same code
    across multiple classes. 

    We have to write 
            : public ParentClass
    after the child class name as done on Line 26 to inherit from ParentClass.
    then, constructor is used to access the ParentClass attributes as shown.
*/
class student {
  public:
    string university = "GIK Institute", name, faculty;
    int age, reg_no;
  
  void showData() {
    cout << "Name: " << name << '\n';
    cout << "Age: " << age << '\n';
    cout << "Reg. No: " << reg_no << '\n';
    cout << "Faculty: " << faculty << '\n';
    cout << "University: " << university << "\n\n";
  }
};

class CS_Student : public student {
  public: 
  
  void sayFaculty() {
    cout << "I'm a proud Computer Science Student.\n";
  }

  CS_Student(string name, int age, int reg_no){
    this->name = name;
    this->age = age;
    this->reg_no = reg_no;
    faculty = "Computer Science";
  }
};
int main() {
  
  CS_Student umair("Umair", 18, 2024641);
  CS_Student huzaifa("Huzaifa Saleh", 19, 2024235);

  umair.showData();
  huzaifa.showData();

  return 0;
}