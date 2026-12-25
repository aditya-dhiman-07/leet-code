// can't have any queen in others path
// have to keep every queen in every row
// prune the branch if the queen dies in the postion i set it in

class Solution {
private:
    void backtrack(vector<vector<string>> &ans, vector<string> &board, int n, int col){
        // if all queens placed a answer is reached
        if(col == n){
            ans.push_back(board);
            return;
        }
        for(int row = 0;row<n; row++){
            // check if the current postion is safe to a queen or not
            if(isSafe(row,col,board,n)){
                // place queen / take
                board[row][col] = 'Q';
                // position of queen for next column
                backtrack(ans,board,n,col+1);
                // don't place queen / not take
                board[row][col] = '.';
            }
        }
    }
    bool isSafe(int row, int col, vector<string>&board, int n){
        // only need to check for the postions where i have already placed
        // and since i am placing queens col wise i need to check only three:-
        int dupcol = col;
        int duprow = row;
        // - 1. upper left diagonal 
        while(col>=0&&row>=0){
            if(board[row][col] == 'Q') return false;
            row--;
            col--;
        }
        // - 2. left of the current row
        row = duprow, col = dupcol;
        while(col>=0){
            if(board[row][col] == 'Q') return false;
            col--;
        }
        // - 3. lower left diagonal
        row = duprow, col = dupcol;
        while(col>=0&&row<n){
            if(board[row][col] == 'Q') return false;
            row++;
            col--;
        }
        // no attack , safe!!!
        return true;
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        if(n==1) return {{"Q"}};
        if(n<=3) return {};
        vector<vector<string>> ans;
        vector<string> board(n);
        string s(n,'.');
        for(int i = 0; i<n; i++) board[i] = s;
        backtrack(ans,board,n,0);
        return ans;
    }
};