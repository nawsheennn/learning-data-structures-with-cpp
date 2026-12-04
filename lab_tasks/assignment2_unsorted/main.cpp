#include <iostream>
//#include "UnsortedType.cpp" /* do not use more inclusions than necessary */
#include "UnsortedType.h" 
//#include "studentInfo.h"
using namespace std;

int main()
{
    //std::cout<<"Hello World";
    studentInfo s1 (15234, "Jon", 2.6);
    studentInfo s2 (13732, "Tyrion", 3.9);
    studentInfo s3 (13569, "Sandor", 1.2);
    studentInfo s4 (15467, "Ramsey", 3.1);
    studentInfo s5 (16285, "Arya", 3.1);
    
    //s1.printInfo();
    
    UnsortedType u1;
    
    u1.InsertItem(s1);
    u1.InsertItem(s2);
    u1.InsertItem(s3);
    u1.InsertItem(s4);
    u1.InsertItem(s5);
    
    /*UnsortedType <int> u2;
    u2.InsertItem(4);
    u2.InsertItem(1);
    u2.InsertItem(2);*/
    
    //u1.DeleteItem(s4);
    //u1.RetrieveItem(s3);
    
    u1.DeleteItem(studentInfo(15467, "Ramsey", 3.1));
    //u1.DeleteItem(15467);
    
    bool a;
    studentInfo s6;
    u1.RetrieveItem(13569, s6, a);
    if (a==1){
        cout<< "Item is found" << endl;
        s6.printInfo();
    }
    cout<<endl;
    
    u1.ResetList();
    for (int i=0; i<u1.LengthIs(); i++){
        u1.GetNextItem(s6); //can't directly write u1[i] bc u1 isnt an integer array but rather a list
        s6.printInfo();
    }

    return 0;
}
