#include <iostream>
#include "StackType.cpp"
using namespace std;

//TASK1
struct vegItems {
    string name;
    float price;
};

int main()
{
    //TASK2
    StackType <vegItems> vegStack;
    
    //TASK3
    if (vegStack.IsEmpty())
        cout << "Stack is empty\n";
    else 
        cout << "Stack is not empty\n";
        
    //TASK4
    vegItems a;
    a.name = "Aloo Paratha";
    a.price = 100;
    
    vegItems b;
    b.name = "Pakora";
    b.price = 50;
    
    vegItems c;
    c.name = "Mashed Potato";
    c.price = 120;
        
    //TASK5
    vegStack.Push(a);
    vegStack.Push(b);
    vegStack.Push(c);
    
    //TASK6
    if (vegStack.IsEmpty())
        cout << "Stack is empty\n";
    else 
        cout << "Stack is not empty\n";
        
    //TASK7
    if (vegStack.IsFull())
        cout << "Stack is full\n";
    else 
        cout << "Stack is not full\n";
        
    //TASK8
    cout << endl;
    StackType <vegItems> vegStack2;
    while (!vegStack.IsEmpty()){
        vegStack2.Push(vegStack.Top());
        vegStack.Pop();
    }
    
    while (!vegStack2.IsEmpty()){
        cout <<  "'" << vegStack2.Top().name << "'" << ", " << vegStack2.Top().price << endl;
        vegStack.Push(vegStack2.Top());
        vegStack2.Pop();
    }
    
    //TASK9
    vegItems d;
    d.name = "Vegetable soup";
    d.price = 180;
    vegStack.Push(d);
    
    //TASK10
    cout << endl;
    while (!vegStack.IsEmpty()){
        vegStack2.Push(vegStack.Top());
        vegStack.Pop();
    }
    
    while (!vegStack2.IsEmpty()){
        cout <<  "'" << vegStack2.Top().name << "'" << ", " << vegStack2.Top().price << endl;
        vegStack.Push(vegStack2.Top());
        vegStack2.Pop();
    }
    
    //TASK11
    vegStack.Pop();
    vegStack.Pop();
    
    //TASK12
    cout << endl;
    cout <<  "'" << vegStack.Top().name << "'" << ", " << vegStack.Top().price << endl;
    
    //TASK13
    string str;
    cout << endl;
    cout << "Enter string of 0s and 1s: \n";
    cin >> str;
    
    StackType <int> intStack;
    for (int i=0; str[i]!='\0'; i++){
        if (i==0 && str[i]=='1'){
            cout << "Condition Not fulfilled\n";
            return 0;
        }
        
        if (str[i]=='0'){
            if (i==0){
                intStack.Push(0);
            }
            else { //i!=0
                if (str[i-1]=='0'){
                    intStack.Push(0);
                }
                else { //str[i-1]=='1'
                    cout << "Condition Not fulfilled\n";
                    return 0;
                }
            }
        }
        
        if (str[i]=='1'){
            if (!intStack.IsEmpty()){
                intStack.Pop();
            }
            else {
                cout << "Condition Not fulfilled\n";
                return 0;
            }
        }
    }
    
    if (intStack.IsEmpty()){
        cout << "Condition fulfilled\n";
    }
    else {
        cout << "Condition Not fulfilled\n";
    }
    return 0;
}
