#ifndef LINKEDLIST_H_INCLUDED
#define LINKEDLIST_H_INCLUDED

template <class Item> class LinkedList 
{
    struct Node {
        Item info;
        Node* next;
    };
    
    public:
        LinkedList();
        void InsertBeginning (Item);
        void InsertEnd (Item);
        void DeleteBeginning ();
        void DeleteEnd ();
        void Search (Item&, bool&);
        void Print ();
    
    private:
        Node* front; //Node ptr front points to the first element of list
};

#endif //LINKEDLIST_H_INCLUDED
