#include<iostream>
using namespace std;
#define max 100

bool isSafe(int node, int color[], bool graph[max][max],int n, int col){
    for(int k=0;k<n;k++){
        if(k!=node && graph[node][k]==1 && color[k] == col){
            return false;
        }
    }
    return true;
}

bool solve(int node, int color[], bool graph[max][max], int m, int n){
    if(node == n) return true;
    for(int i=0;i<m;i++){
        color[node] = i;
        if(solve(node+1, color, graph, m, n)) return true;
        color[node] = 0;
    }
    return false;
}

bool graphColoring(bool graph[max][max], int m, int n){
    int color[max] = {0};
    return solve(0,color,graph,m,n);
}

int main() {
    int n, m;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of colors: ";
    cin >> m;

    bool graph[max][max];

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];
        }
    }

    if (graphColoring(graph, m, n))
        cout << "Graph can be colored.";
    else
        cout << "Graph cannot be colored.";

    return 0;
}