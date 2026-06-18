#include <bits/stdc++.h>
using namespace std;
class Solution 
{
    bool isSafe(vector<string>& board, int row, int col, int n)
    {
        for(int j=0; j<=n-1; j++) //checking horizontally lmao
        {
            if(board[row][j] == 'Q') return false;
        }

        for(int i=0; i<=n-1; i++) //checking vertically lmao
        {
            if(board[i][col] == 'Q') return false;
        }

        for(int i=row, j=col; i>=0 && j>=0; i--,j--) //checking Left Diag lmao
        {
            if(board[i][j] == 'Q') return false;
        }

        for(int i=row, j=col; i>=0 && j<n; i--,j++) //checking Right Diag lmao
        {
            if(board[i][j] == 'Q') return false;
        }
        return true;
    }

    void nQueens(vector<string>& chessBoard, int row, int n, vector<vector<string>>& ans)
    {
        if(row == n)
        {
            ans.push_back(chessBoard);
            return;
        }

        for(int j=0; j<=n-1; j++){
            if(isSafe(chessBoard, row, j, n))
            {
                chessBoard[row][j] = 'Q';
                nQueens(chessBoard,row+1,n,ans);
                chessBoard[row][j] = '.'; //backtracking omg 
            }
        }
    }
};
