#include <iostream>
#include "LinkedList.cpp"
using namespace std;

int main()
{
    LinkedList <int> list1; //creating list of integers
    
    list1.InsertBeginning(8);
    list1.InsertBeginning(31);
    list1.InsertBeginning(12);
    
    cout << "Displaying list after inserting at beginning:\t";
    list1.Print();
    
    list1.InsertEnd(46);
    list1.InsertEnd(5);
    list1.InsertEnd(24);
    
    cout << endl << "Displaying list after inserting at end:\t";;
    list1.Print();
    
    int item = 5;
    bool found = false;
    list1.Search(item, found);
    cout << endl << "Searching for item:\t";
    if (found==true){
        cout << item << " is found" << endl;
    }
    else {
        cout << item << " is not found" << endl;
    }
    
    list1.DeleteBeginning();
    list1.DeleteBeginning();
    
    cout << endl << "Displaying list after deleting from beginning:\t";;
    list1.Print();
    
    list1.DeleteEnd();
    list1.DeleteEnd();
    
    cout << endl << "Displaying list after deleting from end:\t";;
    list1.Print();
    
    item = 24;
    found = false;
    list1.Search(item, found);
    cout << endl << "Searching for item:\t";
    if (found==true){
        cout << item << " is found" << endl;
    }
    else {
        cout << item << " is not found" << endl;
    }
    
    cout << endl;
    list1.DeleteEnd();
    list1.DeleteEnd();
    cout << "Trying delete operation in an empty list:\t";
    list1.DeleteBeginning();
    return 0;
}

