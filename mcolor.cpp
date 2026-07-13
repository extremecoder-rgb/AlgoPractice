#include <iostream>
using namespace std;

#define MAX 100

bool isSafe(int node, int color[], bool graph[MAX][MAX], int n, int col) {
    for (int k = 0; k < n; k++) {
        if (graph[node][k] && color[k] == col) {
            return false;
        }
    }
    return true;
}

bool solve(int node, int color[], bool graph[MAX][MAX], int m, int n) {
    if (node == n)
        return true;

    for (int col = 1; col <= m; col++) {
        if (isSafe(node, color, graph, n, col)) {
            color[node] = col;

            if (solve(node + 1, color, graph, m, n))
                return true;
            color[node] = 0;
        }
    }

    return false;
}

bool graphColoring(bool graph[MAX][MAX], int m, int n) {
    int color[MAX] = {0}; 
    return solve(0, color, graph, m, n);
}

int main() {
    int n, m;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of colors: ";
    cin >> m;

    bool graph[MAX][MAX];

    cout << "Enter adjacency matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];
        }
    }

    if (graphColoring(graph, m, n))
        cout << "Graph can be colored.\n";
    else
        cout << "Graph cannot be colored.\n";

    return 0;
}