#include "graph.h"
#include <iostream>

using namespace std;

int main() {
    Graph G;
    CreateGraph(G);

    char nodes[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H'};
    for (char c : nodes) {
        InsertNode(G, c);
    }

    adrNode A = FindNode(G, 'A');
    adrNode B = FindNode(G, 'B');
    adrNode C = FindNode(G, 'C');
    adrNode D = FindNode(G, 'D');
    adrNode E = FindNode(G, 'E');
    adrNode F = FindNode(G, 'F');
    adrNode GNode = FindNode(G, 'G');
    adrNode H = FindNode(G, 'H');

    ConnectNode(A, B);
    ConnectNode(A, C);
    ConnectNode(B, D);
    ConnectNode(B, E);
    ConnectNode(C, F);
    ConnectNode(C, GNode);
    ConnectNode(D, H);
    ConnectNode(E, H);
    ConnectNode(F, H);
    ConnectNode(GNode, H);

    cout << "=== Daftar Adjacency Graph ===" << endl;
    PrintInfoGraph(G);

    ResetVisited(G);
    cout << "\nHasil DFS mulai dari A: ";
    PrintDFS(G, A);
    cout << endl;

    ResetVisited(G);
    cout << "Hasil BFS mulai dari A: ";
    PrintBFS(G, A);
    cout << endl;

    return 0;
}