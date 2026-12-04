#include <iostream>
#include <stdio.h>
#include <string.h> 
#include "StackType.cpp"
using namespace std;

void checkEmpty (bool);
void checkFull (bool);
void printStack (StackType <char>, int);

int main()
{
    //TASK 1
    StackType <char> a;
    
    //TASK 2
    bool emp = a.IsEmpty();
    checkEmpty(emp);
    
    //TASK 3
    a.Push ('a');
    a.Push ('c');
    a.Push ('e');
    a.Push ('q');
    a.Push ('r');
    a.Push ('b');
    
    //TASK 4
    emp = a.IsEmpty();
    checkEmpty(emp);
    
    //TASK 5
    bool full = a.IsFull();
    checkFull(full);
    
    //TASK 6
    printStack(a, 6);
    
    //TASK 7
    a.Push ('k');
    cout << endl;
    
    //TASK 8
    printStack (a, 7);
    
    //TASK 9
    a.Pop();
    a. Pop();
    a.Pop();
    
    //TASK 10
    cout << endl;
    cout << a.Top();
    
    //TASK 11 
    //works using user input
    cout << endl;
    StackType <char> b;
    cout << "Enter string of X and Y:";
    string str;
    cin >> str;
    for (int i=0; str[i]!='\0'; i++){
        if (str[i]=='X'){
            b.Push(str[i]);
        }
        if (str[i]=='Y'){
            if (b.IsEmpty()){
                cout << "Condition not fulfilled\n";
                return 0;
            }
            b.Pop();
        }
        if (str[i]=='Y' && str[i+1]=='X'){
            cout << "Condition not fulfilled\n";
            return 0;
        }
    }
    emp = b.IsEmpty();
    if (emp==1){
        cout << "Condition is fulfilled\n";
    }
    else {
        cout << "Condition not fulfilled\n";
    }
    return 0;
}

void checkEmpty (bool empty){
    if (empty==1){
        cout << "Stack is empty\n";
    }
    else {
        cout << "Stack is not empty\n";
    }
}

void checkFull (bool full){
    if (full==1){
        cout << "Stack is full\n";
    }
    else {
        cout << "Stack is not full\n";
    }
}

void printStack (StackType <char> a, int size){
    char arr[size];
    for (int i=size-1; i>=0; i--){
        arr[i] = a.Top();
        a.Pop();
    }
    for (int i=0; i<size; i++){
        cout << arr[i] << "\t";
        a.Push (arr[i]);
    }
}

