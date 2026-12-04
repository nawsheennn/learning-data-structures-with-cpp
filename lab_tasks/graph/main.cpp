#include <iostream>
#include "graphtype.cpp"
using namespace std;

int main()
{
    //TASK1
    GraphType <char> g1;
    
    for (char vertex = 63; vertex<=75; vertex++){
        g1.AddVertex(vertex);
    }
    
    /*for (char vertex = 'A'; vertex<='I'; vertex++){
        g1.AddVertex(vertex);
    }*/
    //does NOT work; have to figure out the reason
    
    g1.AddEdge('A', 'B', 1);
    g1.AddEdge('A', 'C', 1);
    g1.AddEdge('A', 'D', 1);
    g1.AddEdge('A', 'E', 1);
    
    g1.AddEdge('B', 'F', 1);
    g1.AddEdge('B', 'I', 1);
    
    g1.AddEdge('C', 'G', 1);
    g1.AddEdge('C', 'J', 1);
    
    g1.AddEdge('D', 'F', 1);
    g1.AddEdge('D', 'H', 1);
    
    g1.AddEdge('E', 'G', 1);
    
    g1.AddEdge('G', 'H', 1);
    
    //TASK2
    if (g1.FoundEdge('A','C'))
        cout << "There is an edge\n";
    else 
        cout << "There is no edge\n";
        
    //TASK3
    if (g1.FoundEdge('B','D'))
        cout << "There is an edge\n";
    else 
        cout << "There is no edge\n";

    //TASK4
    g1.DepthFirstSearch ('A', 'H');
    
    //TASK5
    g1.DepthFirstSearch ('C', 'H');
    
    //TASK6
    g1.BreadthFirstSearch ('A', 'F');
    
    //TASK7
    g1.BreadthFirstSearch ('A', 'H');
    
    return 0;
}
