#include<iostream>
using namespace std;
#define MAX 100

void DFSRec(int graph[MAX][MAX], int visited[], int current, int vertices){
    visited[current] = 1;
    cout << current << " ";
    for(int i=0;i<vertices;i++){
        if(graph[current][i] == 1 && visited[i] == 0){
            DFSRec(graph, visited, i, vertices);
        }
    } 
}

int main(){
    int graph[MAX][MAX];
    int vertices;
    cout << "Enter vertices" << endl;
    cin >> vertices;
    cout << "Enter the elements" << endl;
    for(int i=0;i<vertices;i++){
        for(int j=0;j<vertices;j++){
            cin >> graph[i][j];
        }
    }

    int start;
    cout << "Enter the starting vertex";
    cin >> start;

    int visited[MAX] = {0};

    cout << "DFS Traversal" << endl;
    DFSRec(graph, visited, start, vertices);
}
