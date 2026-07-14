#include <iostream>
using namespace std;

#define MAX 100

struct Edge {
    int src, dest, weight;
};

void bubbleSort(Edge edges[], int E) {
    for (int i = 0; i < E - 1; i++) {
        for (int j = 0; j < E - i - 1; j++) {
            if (edges[j].weight > edges[j + 1].weight) {
                Edge temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }
}

int findParent(int parent[], int i) {
    while (parent[i] != i) {
        i = parent[i];
    }
    return i;
}

void unionSets(int parent[], int u, int v) {
    int pu = findParent(parent, u);
    int pv = findParent(parent, v);
    parent[pu] = pv;
}

int main() {
    int V, E;
    Edge edges[MAX];

    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    cout << "Enter each edge (Source Destination Weight):\n";
    for (int i = 0; i < E; i++) {
        cin >> edges[i].src >> edges[i].dest >> edges[i].weight;
    }

    // Sort edges by weight
    bubbleSort(edges, E);

    int parent[MAX];

    for (int i = 0; i < V; i++) {
        parent[i] = i;
    }

    int totalCost = 0;

    cout << "\nEdges in MST:\n";

    for (int i = 0; i < E; i++) {
        int u = edges[i].src;
        int v = edges[i].dest;

        int pu = findParent(parent, u);
        int pv = findParent(parent, v);

        if (pu != pv) {
            cout << u << " - " << v << " : " << edges[i].weight << endl;
            totalCost += edges[i].weight;
            unionSets(parent, u, v);
        }
    }

    cout << "\nTotal Cost = " << totalCost << endl;

    return 0;
}