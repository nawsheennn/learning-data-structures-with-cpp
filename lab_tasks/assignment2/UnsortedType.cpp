const int MAX_ITEMS = 5;
#include "studentInfo.cpp"

class UnsortedType
{
private:
  int length;
  int currentPos;
  studentInfo info[MAX_ITEMS];

public:

  UnsortedType ()
  {
	length = 0;
	currentPos = -1;
  }

  void MakeEmpty ()
  {
	length = 0;
  }

  bool IsFull ()
  {
	return (length == MAX_ITEMS);
  }

  int LengthIs ()
  {
	return length;
  }

  void ResetList ()
  {
	currentPos = -1;
  }


  void GetNextItem (studentInfo & student)
  {
	currentPos++;
	student = info[currentPos];
  }


  //void RetrieveItem (studentInfo & student, bool &found)
  void RetrieveItem (int ID, studentInfo & student, bool &found)
  {
	int location = 0;
	bool moreToSearch = (location < length);
	found = false;
	while (moreToSearch && !found)
	  {
		//if (student.getID() == info[location].getID ())
		if (ID == info[location].getID ())
		  {
			found = true;
			student = info[location];
		  }
		else
		  {
			location++;
			moreToSearch = (location < length);
		  }
	  }
  }


  void InsertItem (studentInfo student)
  {
	info[length] = student;
	length++;
  }
  
  //void DeleteItem (studentInfo student)
  void DeleteItem (int ID)
  {
	int location = 0;
	//while (student.getID () != info[location].getID ())
	while (ID != info[location].getID ())
	  location++;
	info[location] = info[length - 1];
	length--;
  }
};
