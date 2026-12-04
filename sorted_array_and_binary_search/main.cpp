#include <iostream>
#include "Sorted.cpp"
using namespace std;

int main()
{
    Sorted <int> s1;
    s1.InsertItem(4);
    s1.InsertItem(12);
    s1.InsertItem(6);
    s1.InsertItem(27);
    
    printf("Searching for item before deletion:\n");
    int item=6;
    bool a;
    s1.SearchItem(item, a);
    if (a==1){
        printf("%d is found\n", item);
    }
    else {
        printf("%d is not found\n", item);
    }

    printf("\nSearching for item after deletion:\n");
    s1.DeleteItem(item);
    s1.SearchItem(item, a);
    if (a==1){
        printf("%d is found\n", item);
    }
    else {
        printf("%d is not found\n", item);
    }
    return 0;
}
