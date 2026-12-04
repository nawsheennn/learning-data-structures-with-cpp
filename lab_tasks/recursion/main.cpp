#include <iostream>
using namespace std;

int power (int, int);
int arithmetic_term (int);
int arithmetic_sum (int);
int geometric_term (int);
int geometric_sum (int);
int findMax (int[], int);
int findMin (int[], int);

int main()
{
    //TASK1
    cout << "Task 1: \nEnter number and power: " << endl;
    int n1, p;
    cin >> n1, cin >> p;
    cout << "n to the power of p: " << power (n1, p) << endl;
    
    //TASK2
    cout << "\nTask 2: \nEnter term number of arithmetic sequence: " << endl;
    int n2;
    cin >> n2;
    cout << "arithmetic term: " << arithmetic_term (n2) << endl;
    
    //TASK3
    cout << "\nTask 3: \nEnter term number for summation of arithmetic sequence: " << endl;
    int n3;
    cin >> n3;
    cout << "arithmetic sum: " << arithmetic_sum (n3) << endl;
    
    //TASK4
    cout << "\nTask 4: \nEnter term number for summation of geometric sequence: " << endl;
    int n4;
    cin >> n4;
    cout << "geometric sum: " << geometric_sum (n4) << endl;
    
    //TASK5
    cout << "\nTask 5: \nEnter size of array: " << endl;
    int size;
    cin >> size;
    int arr[size];
    cout << "Enter elements of array: " << endl;
    for (int i=0; i<size; i++){
        cin >> arr[i];
    }
    cout << "Max: " << findMax (arr, size) << endl;
    cout << "Min: " << findMin (arr, size) << endl;
    return 0;
}

int power (int n, int p){
    if (p==1){
        return n;
    }
    else {
        return n * power (n, p-1);
    }
}

int arithmetic_term (int n){
    if (n==1){
        return 2;
    }
    else {
        return 3 + arithmetic_term(n-1);
    }
}

int arithmetic_sum (int n){
    if (n==1){
        return arithmetic_term(1);
    }
    else {
        return arithmetic_term(n) + arithmetic_sum(n-1);
    }
}

int geometric_term (int n){
    if (n==1){
        return 1;
    }
    else {
        return 2 * geometric_term(n-1);
    }
}

int geometric_sum (int n){
    if (n==1){
        return geometric_term(1);
    }
    else {
        return geometric_term(n) + geometric_sum(n-1);
    }
}

int findMax (int nums[], int size){
    if (size==1){
        return nums[0];
    }
    else {
        if ( nums[size-1] > findMax (nums, size-1) ){
            return nums[size-1];
        }
        else {
            return findMax (nums, size-1);
        }
    }
}

int findMin (int nums[], int size){
    if (size==1){
        return nums[0];
    }
    else {
        if ( nums[size-1] < findMin (nums, size-1) ){
            return nums[size-1];
        }
        else {
            return findMin (nums, size-1);
        }
    }
}
