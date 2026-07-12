#include<iostream>
#define MAX 100
using namespace std;

int stack[MAX];
int top = -1;

void push(int val){
    stack[++top] = val;
}

int pop(){
    return stack[top--];
}

bool isEmpty(){
    return top == -1;
}

void DFS(int graph[MAX][MAX], int vertices, int start){
    int visited[MAX] = {0};

    push(start);
    while(!isEmpty()){
        int curr = pop();
        if(visited[curr] == 0){
            visited[curr] = 1;
            cout << curr << " ";
            for(int i=vertices-1; i>=0; i--){
                if(graph[curr][i] == 1 && visited[i] == 0){
                    push(i);
                }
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

    cout << "DFS Traversal" << endl;
    DFS(graph, vertices, start);
}
