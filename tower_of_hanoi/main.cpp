#include <iostream>
using namespace std;
void Hanoi (int n, char src, char dest, char aux){
    if (n==0){
    }
    else {
        Hanoi (n-1, src, aux, dest);
        cout << "Disc " << n << " moved from " << src << " to " << dest << endl;
        Hanoi (n-1, aux, dest, src);
    }
}

int main()
{
    int discs = 5;
    char source = 'a', destination = 'c', auxiliary = 'b';
    Hanoi (discs, source, destination, auxiliary);
    return 0;
}
