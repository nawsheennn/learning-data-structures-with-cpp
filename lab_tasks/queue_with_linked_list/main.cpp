#include <iostream>
#include "QueType.cpp"
#include "math.h"
using namespace std;

int main()
{
    //TASK1
    int a;
    cout << "Enter number of individual points: ";
    cin >> a;
    
    int b;
    cout << "Enter target score: ";
    cin >> b;
    
    int cards=0;
    for (int i=a-1; i>=0; i--) //iterating through each individual point
    {
        cards = cards + b / pow (2,i);
        b = b % (int) pow (2,i);
        if (b==0){
            break;
        }
    }
    
    cout << "Cards required: " << cards << endl;
    
    //runtime calcs for given example 
    /* a=3, b=7, cards=0
    [Available individual card point values: 1, 2, 4]
    b/pow(2,2) = 7/4 = 1;  b%pow(2,2) = 7%4 = 3;  b=3;  cards = 0+1=1
    b/pow(2,1) = 3/2 = 1;  b/pow(2,1) = 3%2 = 1;  b=1;  cards = 1+1=2
    b/pow(2,0) = 1/1 = 1;  b/pow(2,0) = 1%1 = 0;  b=0;  cards = 2+1=3
    So, cards = 3
    */
    
    //runtime calcs for example I made up
    /* a=6, b=513, cards=0
    [Available individual card point values: 1, 2, 4, 8, 16, 32]
    513/32 = 16;  513%32 = 1;  cards = cards+16
    1/16 = 0; 1%16 = 1; cards = cards+0
    1/8 = 0; 1%8 = 1; cards = cards+0
    1/4 = 0; 1%4 = 1; cards = cards+0
    1/2 = 0; 1%2 = 1; cards = cards+0
    1/1 = 1; 1%1 = 0; cards = cards+1
    So, cards = 17
    */
    
    //TASK2
    QueType <int> int_que;
    int random;
    cout << "\nEnter 12 random numbers: ";
    //given example: 2 2 3 4 5 6 7 8 9 10 11 12
    for (int i=0; i<12; i++){
        cin >> random;
        int_que.Enqueue(random);
    }
    
    int max, min;
    int_que.Dequeue(random);
    max = random;
    min = random; //equalling both max and min to first dequeued element
    
    for (int i=0; i<11; i++){ //dequeuing the remaining 11 elements
        int_que.Dequeue(random);
        if (random>max){
            max = random;
        }
        if (random<min){
            min = random;
        }
    }
    
    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max << endl;
    
    double avg;
    avg = (min+max)/2.0;
    cout << "Average: " << avg << endl;
    return 0;
}
