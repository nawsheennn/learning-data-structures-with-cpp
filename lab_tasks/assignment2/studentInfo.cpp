using namespace std;
#include <iostream>

class studentInfo
{
public:
  studentInfo (){
      ID=0;
      name = '\0';
      CGPA=0.0;
  }
   studentInfo (int ID, string name, double CGPA){
      this->ID = ID;
      this->name = name;
      this->CGPA = CGPA;
  }
 
  int getID(){
      return ID;
  }
  void printInfo (){
      cout << ID << "\t" << name << "\t" << CGPA << "\n";
  }
private:
  int ID;
  string name;
  double CGPA;
};
