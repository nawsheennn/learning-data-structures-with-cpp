#ifndef SORTED_H_INCLUDED
#define SORTED_H_INCLUDED
const int MAX_LEN = 10;
template < class ItemType > class Sorted
{
public:
    Sorted ();
    void InsertItem (ItemType);
    void DeleteItem (ItemType);
    void SearchItem (ItemType &, bool &);
private:
    int length;
    ItemType arr[MAX_LEN];
    int currentPos;
};
#endif // SORTED_H_INCLUDED
