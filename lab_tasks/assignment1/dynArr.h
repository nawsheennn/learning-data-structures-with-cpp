#ifndef DYNARR_H_INCLUDED
#define DYNARR_H_INCLUDED
class dynArr
{
    private:
        int *data;
        int size; //for 2D array the size is the number of rows
        int column;
    public:
        dynArr();
        dynArr(int);
        dynArr (int, int);
        ~dynArr();
        void setValue(int, int);
        int getValue(int);
        void setValue(int, int, int);
        int getValue(int, int);
        void allocate(int); //the input here is the new size of the array
};
#endif // DYNARR_H_INCLUDED
