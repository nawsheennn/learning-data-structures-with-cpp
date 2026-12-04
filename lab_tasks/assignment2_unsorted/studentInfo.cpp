#ifndef STUDENTINFO_H_INCLUDED
#define STUDENTINFO_H_INCLUDED
//const int MAX_ITEMS = 5;
using namespace std;
#include <iostream>

class studentInfo
{
public:
  
  studentInfo(){
      ID=0;
      name="\0";
      CGPA=0.0;
  }
  studentInfo (int ID, string name, double CGPA){
      this->ID = ID;
      this->name = name;
      this->CGPA = CGPA;
  }
  /*studentInfo (int a, string b, int c){
      ID = a;
      name = b;
      CGPA = c;
  }*/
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
#endif // STUDENTINFO_H_INCLUDED
