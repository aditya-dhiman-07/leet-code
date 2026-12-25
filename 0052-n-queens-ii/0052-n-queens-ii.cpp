class Solution {
private:
    bool isSafe(int row,int col,vector<vector<int>> &board,int n){
        int duprow = row;
        int dupcol = col;
        // check upper left diagonal
        while(row>=0&&col>=0){
            if(board[row][col]==1) return false;
            row--;
            col--;
        }
        // check for upper col
        row = duprow, col = dupcol;
        while(row>=0){
            if(board[row][col]==1) return false;
            row--;
        }
        row = duprow, col = dupcol;
        // check for upper right diagonal
        while(row>=0&&col<n){
            if(board[row][col]==1) return false;
            row--;
            col++;
        }

        return true;
        
    }
    int backtrack(vector<vector<int>> &board, int row, int n){
        if(row==n) return 1;
        int ans = 0;
        for(int col = 0; col<n; col++){
            if(isSafe(row,col,board,n)){
                board[row][col]=1;
                ans += backtrack(board,row+1,n);
                board[row][col]=0;
            }
        }
        return ans;
    }
public:
    int totalNQueens(int n) {
        if(n==1) return 1;
        if(n<=3) return 0;
        vector<vector<int>> board(n,vector<int>(n,0)); 
        return backtrack(board,0,n);
    }
};