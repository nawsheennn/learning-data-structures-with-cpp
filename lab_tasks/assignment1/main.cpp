#include <iostream>
using namespace std;
#include "dynArr.h"

int main()
{
    //std::cout<<"Hello World";
    
    dynArr a (5);
    for (int i=0; i<5; i++){
        a.setValue(i, i*10);
    }
    
    a.allocate(9);
    for (int i=5; i<9; i++){
        a.setValue(i, i*10);
    }
    
    cout << "Array of size 5 after it has been allocated to new size 9:" <<endl;
    for (int i=0; i<9; i++){
        printf("%d\t", a.getValue(i)) ;
        //cout << a.getValue(i) <<endl;
    }
    
    dynArr b (2, 2);
    
    b.setValue(0,0,4);
    b.setValue(0,1,8);
    b.setValue(1,0,6);
    b.setValue(1,1,9);
    
    cout << "\n2D array:" <<endl;
    for (int i=0; i<2; i++){
        for (int j=0; j<2; j++){
            printf("%d\t", b.getValue(i,j));
            //cout << a.getValue(i,j);
            //why does it not work with cout? yet to figure that out
        }
        cout <<endl;
    }
    b.~dynArr();
    
    return 0;
}
