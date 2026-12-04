#include <iostream>
using namespace std;
#include "SortedType.cpp"
//#include "timeStamp.cpp"

int main()
{
    //TASK1
    SortedType <int> s1;
    s1.LengthIs();
    
    //TASK2
    s1.InsertItem(5);
    s1.InsertItem(7);
    s1.InsertItem(4);
    s1.InsertItem(2);
    s1.InsertItem(1);
    
    //TASK3
    int temp;
    s1.ResetList();
    for (int i=0; i<5; i++){
        s1.GetNextItem(temp);
        cout << temp << "\t";
    }
    cout <<endl;
    
    
    //TASK4
    bool a;
    temp=6;
    s1.RetrieveItem(temp, a);
    if (a==1){
        cout << "Item is found" <<endl;
    }
    else {
        cout << "Item is not found" <<endl;
    }
    
    
    //TASK5
    temp=5;
    s1.RetrieveItem(temp, a);
    if (a==1){
        cout << "Item is found" <<endl;
    }
    else {
        cout << "Item is not found" <<endl;
    }
    
    
    //TASK6
    if (s1.IsFull()){
        cout << "List is full\n";
    }
    else {
        cout << "List is not full\n";
    }
    
    //TASK7
    s1.DeleteItem(1);
    
    //TASK8
    s1.ResetList();
    for (int i=0; i<s1.LengthIs(); i++){
        s1.GetNextItem(temp);
        cout << temp << "\t";
    }
    cout <<endl;
    
    
    //TASK9
    if (s1.IsFull()){
        cout << "List is full\n";
    }
    else {
        cout << "List is not full\n";
    }
    
    
    
    SortedType <timeStamp> s2;
    timeStamp t1 (15, 34, 23);
    timeStamp t2 (13, 13, 02);
    timeStamp t3 (43, 45, 12);
    timeStamp t4 (25, 36, 17);
    timeStamp t5 (52, 02, 20);
    
    s2.Insert(t1);
    s2.Insert(t2);
    s2.Insert(t3);
    s2.Insert(t4);
    s2.Insert(t5);
    
    s2.Delete(timeStamp(25, 36, 17));
    
    s2.ResetList();
    timeStamp tempTime;
    for (int i=0; i<s2.LengthIs(); i++){
        s2.GetNextItem(tempTime);
        tempTime.printTime();
    }
    return 0;
}



timeStamp.cpp
#include <iostream>
using namespace std;

class timeStamp{
    private:
        int second;
        int hour;
        int minute;
    
    public:
    
    timeStamp(){
        second=0;
        hour=0;
        minute=0;
    }
    timeStamp(int second, int minute, int hour){
        this->second = second;
        this->hour = hour;
        this->minute = minute;
    }
    
    int getSecond(){
        return second;
    }
    int getMinute(){
        return minute;
    }
    int getHour(){
        return hour;
    }
    void printTime (){
        cout <<second<< ":" <<minute<< ":" <<hour <<endl;
    }
};
