#include <iostream>
#include "QueType.cpp"
using namespace std;

void queEmpty (bool);
void queFull (bool);

int main()
{
    //TASK 1
    QueType <float> q1 (8);
    
    //TASK 2
    queEmpty(q1.IsEmpty());
    
    //TASK 3
    q1.Enqueue(3.6);
    q1.Enqueue(9.2);
    q1.Enqueue(8.4);
    q1.Enqueue(3.1);
    q1.Enqueue(4.5);
    q1.Enqueue(7.6);
    
    //TASK 4
    queEmpty(q1.IsEmpty());
    
    //TASK 5
    queFull(q1.IsFull()); 
    
    //TASK 6
    q1.Enqueue(2.2); 
    q1.Enqueue(9.9); 
    
    //TASK 7
    float x;
    for (int i=0; i<8; i++){
        q1.Dequeue(x);
        cout << x << "\t";
        q1.Enqueue(x);
    }
    
    //TASK 8
    cout<<endl;
    queFull(q1.IsFull());
    
    //TASK 9
    for (int i=0; i<4; i++){
        q1.Dequeue(x);
    }
    
    //TASK 10
    for (int i=0; i<4; i++){
        q1.Dequeue(x);
        cout << x << "\t";
        q1.Enqueue(x);
    }
    
    //TASK 11
    for (int i=0; i<4; i++){
        q1.Dequeue(x);
    }
    
    //TASK 12
    cout << endl;
    queEmpty(q1.IsEmpty());
    
    //TASK 13
    QueType <int> q2 (5);
    
    //TASK 14
    int y;
    cout << "\nEnter five integers: ";
    for (int i=0; i<5; i++){
        cin >> y;
        q2.Enqueue(y);
    }
    
    //TASK 15
    int sum = 0;
    while (q2.IsEmpty()!=1){
        q2.Dequeue(y);
        sum = sum + y;
    }
    int average = sum/5;
    
    cout << "Sum: " << sum <<endl;
    cout << "Average: " << average << endl;
    return 0;
}

void queEmpty (bool emp){
    if (emp==1){
        cout << "Queue is empty\n";
    }
    else {
        cout << "Queue is not empty\n";
    }
}

void queFull (bool full){
    if (full==1){
        cout << "Queue is full\n";
    }
    else {
        cout << "Queue is not full\n";
    }
}
