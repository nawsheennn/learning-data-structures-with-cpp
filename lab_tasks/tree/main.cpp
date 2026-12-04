#include <iostream>
#include "binarysearchtree.cpp"
using namespace std;
void BestOrder (int, int, int[], TreeType <int> &);

int main()
{
    //std::cout<<"Hello World";
    //TASK1
    TreeType <int> t1;
    
    //TASK2
    if(t1.IsEmpty())
        cout << "Tree is empty\n";
    else
        cout << "Tree is not empty\n";
        
    //TASK3
    int arr[] = {10, 23, 6, 13, 1, 40, 31, 5, 4, 25};
    for (int i=0; i<10; i++){
        t1.InsertItem(arr[i]);
    }
    
    //TASK4
    if(t1.IsEmpty())
        cout << "Tree is empty\n";
    else
        cout << "Tree is not empty\n";
    
    //TASK5
    cout << t1.LengthIs() << endl;
    
    //TASK6
    int item = 40; bool found;
    t1.RetrieveItem(item, found);
    if (found)
        cout << "Item is found\n";
    else 
        cout << "Item is not found\n";
        
    //TASK7
    item = 2;
    t1.RetrieveItem(item, found);
    if (found)
        cout << "Item is found\n";
    else 
        cout << "Item is not found\n";
        
    //TASK8
    cout << "In order:\t";
    t1.ResetTree(IN_ORDER);
    int next; bool finished;
    for (int i=0; i<10; i++){
        t1.GetNextItem (next, IN_ORDER, finished);
        cout << next << "\t";
    }
    cout << endl;
    
    //TASK9
    cout << "Pre order:\t";
    t1.ResetTree(PRE_ORDER);
    finished = false;
    while (finished==false){
        t1.GetNextItem (next, PRE_ORDER, finished);
        cout << next << "\t";
    }
    cout << endl;
    
    //TASK10
    cout << "Post order:\t";
    t1.ResetTree(POST_ORDER);
    finished = false;
    while (finished==false){
        t1.GetNextItem (next, POST_ORDER, finished);
        cout << next << "\t";
    }
    cout << endl;
    
    //TASK11
    t1.MakeEmpty();
    
    //TASK12
    //inserting the same array into tree t1 as before:
    for (int i=0; i<10; i++){
        t1.InsertItem(arr[i]);
    }
    
    //sorting tree t1 using IN_ORDER then inserting the sorted que into sorted_arr:
    int sorted_arr [10];
    t1.ResetTree (IN_ORDER);
    finished = false; 
    int i=0;
    while (finished==false){
        t1.GetNextItem (next, IN_ORDER, finished);
        sorted_arr[i]=next;
        i++;
    }
    
    //recursive func BestOrder inserts items in tree new_tree in the best order
    TreeType <int> new_tree;
    BestOrder (0, 9, sorted_arr, new_tree);
    
    //traversing tree new_tree in PRE_ORDER to get order of insertion as output
    cout << "Best order of insertion for tree with minimum height:\n";
    new_tree.ResetTree(PRE_ORDER);
    finished=false;
    while (finished == false){
        new_tree.GetNextItem (next, PRE_ORDER, finished);
        cout << next << "\t";
    }
    return 0;
}

void BestOrder (int start_index, int end_index, int sorted_arr[], TreeType <int> &new_tree) {
    if (start_index==end_index){
        //cout << sorted_arr[start_index] << "\t";
        new_tree.InsertItem(sorted_arr[start_index]);
    }
    else if (start_index>end_index){
        
    }
    else {
        int root_pos = (start_index + end_index)/2;
        //cout << sorted_arr[root_pos] << "\t";
        new_tree.InsertItem(sorted_arr[root_pos]);
        BestOrder (start_index, root_pos-1, sorted_arr, new_tree);
        BestOrder (root_pos+1, end_index, sorted_arr, new_tree);
    }
}
