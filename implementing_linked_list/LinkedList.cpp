#include "LinkedList.h"
#include <iostream>
using namespace std;

template <class Item> LinkedList <Item> :: LinkedList(){
    front = NULL;
}

template <class Item> void LinkedList <Item> :: InsertBeginning (Item item){
    Node* temp = new Node; //new node to be inserted is called temp
    temp->info = item;
    if (front==NULL){ //i.e., if list is empty
        temp->next = NULL;
        front = temp;
    }
    else { 
        temp->next = front; //next ptr of added node now holds the linked list
        front = temp; //front updates to point to the added node
    }
}

template <class Item> void LinkedList <Item> :: InsertEnd (Item item){
    Node* temp_node = new Node; //new node to be inserted is called temp_node
    temp_node->info = item;
    temp_node-> next = NULL;
    if (front==NULL){ //i.e., if list is empty
        front = temp_node;
    }
    else {
        Node* temp_ptr = front; //temp_ptr is used to find the last node of list
        while (temp_ptr->next!=NULL){
            temp_ptr = temp_ptr->next;
        }
        temp_ptr->next = temp_node; //node is added to the end of the list
    }
}

template <class Item> void LinkedList <Item> :: DeleteBeginning (){
    if (front == NULL){
        cout << "List is empty, deletion cannot happen\n";
    }
    else {
        Node* temp = new Node;
        temp = front;
        front = front->next; //front now points to the second node
        delete temp; //first node is deleted
    }
}

template <class Item> void LinkedList <Item> :: DeleteEnd (){
    if (front == NULL){
        cout << "List is empty, deletion cannot happen\n";
    }
    else {
        Node* temp = front;
        Node* prev = front;
        while (temp->next!=NULL){
            prev = temp; //prev will point to the node exactly before temp
            temp = temp->next;
        }
        if (front==temp){ 
        //if there is only one element in list, ie, front=temp=prev even after loop
            front = NULL;
        }
        prev->next = NULL; //second last node points to null
        delete temp; //last node is deleted
    }
}

template <class Item> void LinkedList <Item> :: Search (Item &item, bool &found){
    Node* temp = front;
    while (temp->next!=NULL){
        if (temp->info == item){ 
        //temp traverses from first to second last node of list until item is found
            found = true; //found initially passed as false; turned to true if item is found
            break;
        }
        temp = temp->next;
    }
    if (temp->info==item){ 
    //checking if item is found in last node if not already found by second last node
        found=true;
    }
}

template <class Item> void LinkedList <Item> :: Print (){
    Node* temp = front;
    while (temp->next!=NULL){ 
    //temp traverses from first to second last node of list to print each node
        cout << temp->info << "\t";
        temp = temp->next;
    }
    cout << temp->info << endl; //printing last node of list
}
