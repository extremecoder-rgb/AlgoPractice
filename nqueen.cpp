#include<iostream>
#define N 4
using namespace std;

void printBoard(int board[N][N]){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            if(board[i][j]) cout << "Q ";
            else cout << ". ";
        }
        cout << "\n";
    }
}

bool isSafe(int board[N][N], int row, int col){
    int i,j;
    //left side
    for(int i=0;i<col;i++){
        if(board[row][i]) return false;
    }
    //left upper-diagonal
    for(int i=row, j=col; i>=0 && j>=0; i--, j--){
        if(board[i][j]) return false;
    }
    //left lower-diagonal
    for(int i=row, j=col; i<N && j>=0; j--, i++){
        if(board[i][j]) return false;
    }
    return true;
}

bool solveNQ(int board[N][N], int col){
    if(col >= N) return true;
    for(int i=0;i<N;i++){
        if(isSafe(board,i,col)){
            board[i][col] = 1;
            if(solveNQ(board, col+1)) return true;
            board[i][col] = 0;
        }
    }
    return false;
}

int main()
{
    int board[N][N] = {0};

    cout << "Solving " << N << "-Queens Problem...\n\n";

    if (solveNQ(board, 0))
    {
        cout << "Solution Found:\n\n";
        printBoard(board);
        cout << endl;
    }
    else
    {
        cout << "No Solution Exists!\n";
    }

    return 0;
}