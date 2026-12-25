class Solution {
private:
    bool backtrack(vector<vector<char>>& board, string& word, int row,int col,int idx){
        if(idx == word.size()){
            return true;
        }
        int rows = board.size();
        int cols = board[0].size();
        if(row<0||col<0||row>=rows||col>=cols) return false;
        char saved = board[row][col];
        if(saved!=word[idx]) return false;
        board[row][col] = '#';
        bool found = backtrack(board,word,row-1,col,idx+1)||backtrack(board,word,row+1,col,idx+1)||backtrack(board,word,row,col-1,idx+1)||backtrack(board,word,row,col+1,idx+1);
        board[row][col] = saved;
        return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();
        for(int row = 0; row<rows; row++){
            for(int col = 0; col<cols; col++){
                if(backtrack(board,word,row,col,0)) return true;
            }
        }
        return false;
    }
};