#include<iostream>
#define max 100
#define inf 999999
using namespace std;

int main(){
    int graph[max][max];
    int vertices;
    cout << "enter the no. of vertices : ";
    cin >> vertices;
    cout << "enter the elements of adj matrix:\n";
    for(int i=0; i<vertices; i++){
        for(int j=0; j<vertices; j++){
            cin >> graph[i][j];
        }
    }
    int visited[max];
    int distance[max];
    for(int i=0; i< vertices; i++){
        visited[i] = 0;
        distance[i] = inf;
    }
    int src;
    cout << "enter the source vertex ";
    cin >> src;

    distance[src] = 0;
    for(int count = 0; count < vertices-1; count ++){
        int min = inf;
        int u = -1;
        for(int v = 0; v<vertices; v++){
            if(visited[v] == 0 && distance[v] < min){
                min = distance[v];
                u = v;
            } 
        }
        visited[u] = 1;
        for(int v =0; v<vertices; v++){
            if(graph[u][v] && visited[v] == 0 && distance[u]+graph[u][v] < distance[v]){
                distance[v] = distance[u] + graph[u][v];
            }
        }
    }
    cout << "shortest dist from src vertex : " << src << endl;
    for(int i = 0; i<vertices; i++){
        cout << src << "-->" << i << " ==" <<  distance[i] << endl;
    }
}
