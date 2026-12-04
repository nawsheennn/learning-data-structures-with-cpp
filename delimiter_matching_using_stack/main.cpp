main.cpp
#include <iostream>
#include "StackType.cpp"
using namespace std;

int main()
{
    StackType <char> s1;
    cout << "Enter a string of parentheses/brackets/braces: ";
    char str[20];
    cin >> str;
    
    for (int i=0; str[i]!='\0'; i++){
        
        //for opening parentheses/brackets/braces, push
        if (str[i]=='(' || str[i]=='[' || str[i]=='{')
        {
            s1.Push(str[i]);
        }
        
        else if (str[i]==')')
        {
            if (!s1.IsEmpty()){
                
                if (s1.Top()=='('){ //if program encounters a closing parenthesis and top of stack is an opening parenthesis, pop
                    s1.Pop();
                }
                else {  //if program encounters a closing parenthesis but top of stack is not an opening parenthesis, 
                //parentheses are not balanced
                    cout << "Not balanced\n";
                    return 0;
                }
            }
            else { //if stack is empty when program encounters a closing parenthesis, 
            //parentheses are not balanced
                cout << "Not balanced\n";
                return 0;
            }
        }
        else if (str[i]==']')
        {
            if (!s1.IsEmpty()){ //if program encounters a closing bracket and top of stack is an opening bracket, pop
                if (s1.Top()=='['){
                    s1.Pop();
                }
                else { //if program encounters a closing bracket but top of stack is not an opening bracket,
                //brackets are not balanced
                    cout << "Not balanced\n";
                    return 0;
                }
            }
            else { //if stack is empty when program encounters a closing bracket, 
            //brackets are not balanced
                cout << "Not balanced\n";
                return 0;
            }
        }
        else if (str[i]=='}')
        {
            if (!s1.IsEmpty()){ //if program encounters a closing brace and top of stack is an opening brace, pop
                if (s1.Top()=='{'){
                    s1.Pop();
                }
                else { //if program encounters a closing brace but top of stack is not an opening brace,
                //braces are not balanced
                    cout << "Not balanced\n";
                    return 0;
                }
            }
            else { //if stack is empty when program encounters a closing brace, 
            //braces are not balanced
                cout << "Not balanced\n";
                return 0;
            }
        }
        
    }
    
    if (s1.IsEmpty()){
        cout << "Balanced\n";
    }
    else { //in the end, if there are any remaining items in stack, parentheses/brackets/braces are not matched
        cout << "Not balanced\n";
    }
    return 0;
}
