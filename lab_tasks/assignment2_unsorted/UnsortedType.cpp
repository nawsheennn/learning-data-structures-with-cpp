#include "UnsortedType.h"
//#include "studentInfo.h"
 
UnsortedType::UnsortedType()
{
    length = 0;
    currentPos = -1;
}

void UnsortedType::MakeEmpty ()
{
  length = 0;
}

bool UnsortedType:: IsFull ()
{
  return (length == MAX_ITEMS);
}

int UnsortedType::LengthIs ()
{
  return length;
}

void UnsortedType::ResetList ()
{
  currentPos = -1;
}


void UnsortedType::GetNextItem (studentInfo & student)
{
  currentPos++;
  student = info[currentPos];
}


void UnsortedType::RetrieveItem (int ID, studentInfo &student, bool &found)
{
  int location = 0;
  bool moreToSearch = (location < length);
  found = false;
  while (moreToSearch && !found)
	{
	  if (ID == info[location].getID())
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


void UnsortedType::InsertItem (studentInfo student)
{
  info[length] = student;
  length++;
}


void UnsortedType::DeleteItem (studentInfo student)
{
  int location = 0;
  while (student.getID() != info[location].getID())
	location++;
  info[location] = info[length - 1];
  length--;
}
