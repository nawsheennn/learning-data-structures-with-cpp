#include "dynArr.h"
#include <iostream>
using namespace std;

dynArr::dynArr()
{
    data = NULL;
    size = 0;
    column = 0;
}

dynArr::dynArr(int s)
{
    data = new int[s];
    size = s;
    column = 0;
}

dynArr:: dynArr (int r, int c)
{
    //int arr[r][c]; //doesn't work like this
    //data = arr[0];
    data = new int[r*c];
    size = r; //for 2D array, size is the total row number
    column = c;
}

dynArr::~dynArr()
{
    delete [] data;
}

int dynArr::getValue(int index) //for 1D array
{
    return data[index];
}

void dynArr::setValue(int index, int value) //for 1D array
{
    data[index] = value;
}

int dynArr::getValue(int r, int c) //for 2D array
{
    return data[(r-1)*column +c -1];
    //here c is the column number from input and column is the total no. of columns in the array
}

void dynArr::setValue(int r, int c, int value) //for 2D array
{
    data[(r-1)*column +c -1] = value;
    //here c is the column number from input and column is the total no. of columns in the array
}

void dynArr::allocate (int s){ //the s here is the new size of the array
    int dataTemp [size];
    for (int i=0; i<size; i++){
        dataTemp[i] = data[i];
    }
    data = new int [s];
    for (int i=0; i<size; i++){
        data[i] = dataTemp[i];
    }
}