#include <iostream>
#include <climits>
using namespace std;

#define V 6
//find the vertex with the smallest key val which is not included in mst yet
int extractMin(int key[], bool mstSet[])
{
    int min = INT_MAX;
    int minIndex = -1;

    for (int i = 0; i < V; i++)
    {
        if (!mstSet[i] && key[i] < min)
        {
            min = key[i];
            minIndex = i;
        }
    }
    return minIndex;
}

void prims(int graph[V][V], int root)
{
    int key[V];
    int parent[V];
    bool mstSet[V];

    for (int i = 0; i < V; i++)
    {
        key[i] = INT_MAX;
        parent[i] = -1;
        mstSet[i] = false;
    }

    key[root] = 0;

    for (int count = 0; count < V - 1; count++)
    {
        int u = extractMin(key, mstSet);
        mstSet[u] = true;

        for (int v = 0; v < V; v++)
        {
            if (graph[u][v] != 0 && !mstSet[v] && graph[u][v] < key[v])
            {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    cout << "\nEdge\tWeight\n";
    int totalWeight = 0;

    for (int i = 1; i < V; i++)
    {
        cout << parent[i] << " - " << i << "\t" << graph[parent[i]][i] << endl;
        totalWeight += graph[parent[i]][i];
    }

    cout << "\nTotal Weight = " << totalWeight << endl;
}

int main()
{
    int graph[V][V];

    cout << "Enter the adjacency matrix (" << V << " x " << V << "):\n";

    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            cin >> graph[i][j];
        }
    }

    prims(graph, 0);

    return 0;
}