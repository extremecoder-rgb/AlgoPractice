#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


struct Edge {
    int src, dest, weight;
};


bool compare(Edge a, Edge b) {
    return a.weight < b.weight;
}


int findParent(int parent[], int i) {
    if (parent[i] == i)
        return i;
    return parent[i] = findParent(parent, parent[i]);
}


void unionSets(int parent[], int u, int v) {
    int pu = findParent(parent, u);
    int pv = findParent(parent, v);
    parent[pu] = pv;
}

int main() {
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    vector<Edge> edges(E);

    cout << "\nEnter each edge (Source Destination Weight):\n";
    for (int i = 0; i < E; i++) {
        cin >> edges[i].src >> edges[i].dest >> edges[i].weight;
    }

    // Sort edges by weight
    sort(edges.begin(), edges.end(), compare);

    int parent[V];

    // Initialize parent array
    for (int i = 0; i < V; i++)
        parent[i] = i;

    int totalCost = 0;

    cout << "\nEdges in the Minimum Spanning Tree:\n";

    for (int i = 0; i < E; i++) {
        int u = edges[i].src;
        int v = edges[i].dest;

        int pu = findParent(parent, u);
        int pv = findParent(parent, v);

        if (pu != pv) {
            cout << u << " - " << v << " : " << edges[i].weight << endl;
            totalCost += edges[i].weight;
            unionSets(parent, pu, pv);
        }
    }

    cout << "\nTotal Cost of MST = " << totalCost << endl;

    return 0;
}