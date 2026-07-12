#include<iostream>
#define MAX 100

using namespace std;

int mat[MAX];
int front = -1;
int rear = -1;

bool isFull(){
    return rear == MAX-1;
}

bool isEmpty(){
    return front>rear || front == -1;
}

void enqueue(int val) {
    if(isFull()){
        cout << "Queue full\n";
        return;
    }
    if(front == -1) front = 0;
    mat[++rear] = val;
}

int dequeue(){
    if(isEmpty()){
        cout << "Queue Empty";
        return -1;
    }
    return mat[front++];
}

void BFS(int graph[MAX][MAX], int vertices, int start){
    front = rear = -1;
    int visited[MAX] = {0};
    visited[start] = 1;
    enqueue(start);
    while(!isEmpty()){
        int curr = dequeue();
        cout << curr << " ";
        for(int i=0; i<vertices; i++){
            if(graph[curr][i] == 1 && visited[i] == 0){
                visited[i] = 1;
                enqueue(i);
            }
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
    cout << "BFS Traversal" << endl;
    BFS(graph, vertices, start);
}