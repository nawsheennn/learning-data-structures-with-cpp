#ifndef UNSORTEDTYPE_H_INCLUDED
#define UNSORTEDTYPE_H_INCLUDED
#include "studentInfo.h"
const int MAX_ITEMS = 5;
class UnsortedType
{
public:
  UnsortedType ();
  void MakeEmpty ();
  bool IsFull ();
  int LengthIs ();
  void InsertItem (studentInfo);
  void DeleteItem (studentInfo);
  void RetrieveItem (int, studentInfo &, bool &);
  void ResetList ();
  void GetNextItem (studentInfo &);
private:
  int length;
  studentInfo info[MAX_ITEMS];
  int currentPos;
};
#endif // UNSORTEDTYPE_H_INCLUDED
