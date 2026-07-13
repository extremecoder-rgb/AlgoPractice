#include<iostream>
#define max 4
using namespace std;

void printBoard(int graph[max][max]){
    for(int i=0;i<max;i++){
        for(int j=0;j<max;j++){
            if(graph[i][j]) cout << "Q ";
            else cout << ". ";
        }
        cout << "\n";
    }
}

bool isSafe(int graph[max][max], int row, int col){
    for(int i=0; i<col; i++){
        if(graph[row][i]) return false;
    }

    for(int i=row, j=col; i>=0 && j>=0; i--, j--){
        if(graph[i][j]) return false;
    }

    for(int i=row, j=col; i<max && j>=0; i++, j--){
        if(graph[i][j]) return false;
    }
    return true;
}

bool solveNQ(int graph[max][max], int col){
    if(col >= max) {
        printBoard(graph);
        cout << "\n";
        return false;
    }
    for(int i=0;i<max;i++){
        if(isSafe(graph, i, col)){
            graph[i][col] = 1;
            if(solveNQ(graph, col+1)) return true;
            graph[i][col] = 0;
        }
    }
    return false;
}

int main() {
    int board[max][max] = {0};

    cout << "All Solutions for " << max << "-Queens Problem:\n\n";

    solveNQ(board, 0);

    return 0;
}