#include "Sorted.h"

template < class ItemType > Sorted < ItemType >::Sorted ()
{
    length = 0;
    currentPos = -1;
}

template < class ItemType >
  void Sorted < ItemType >::InsertItem (ItemType item)
{
    int pointer = 0;
    for (int i=0; pointer<length ; i++)
	{
	    if (item > arr[pointer])
		{
		    pointer++;
		}
	    else if (item < arr[pointer]){
	        break;
	    }
	}
	
    for (int i=length; i>pointer; i--) //shifting elements to the right
    {
        arr[i] = arr[i-1];
    }
	
    arr[pointer] = item;
    length++;
}


template < class ItemType >
  void Sorted < ItemType >::SearchItem (ItemType &item, bool &found)
{
    int middle, first = 0, last = length - 1;
    found = false;
    
    //using binary searching
    while (first<=last)
	{
	    middle = (first + last) / 2;
	    
	    if (item < arr[middle])
		{
		    last = middle - 1;
		}
	    else if (item > arr[middle])
		{
		    first = middle + 1;
		}
	    else //item == arr[middle]
		{
		    found = true;
		    item = arr[middle];
		    break;
		}
	}
}


template < class ItemType >
  void Sorted < ItemType >::DeleteItem (ItemType item)
{
    int pointer = 0;
    while (item != arr[pointer]){
        pointer++;
    }
	
    for (int i = pointer+1; i<length; i++) //shifting elements to the left
    {
        arr[i - 1] = arr[i];
    }
	length--;
}
