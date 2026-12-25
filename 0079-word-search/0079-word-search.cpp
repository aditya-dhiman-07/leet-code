// didn't get the entire idea myself | did lookup the solution form the blog
// had a hint that i have to traverse through the matrix and at every point there are 4 options to be chosen from for where to go to match
// apply dfs with returning conditon as if there is a letter mismatch or out of bounds or return true when we reach the end with checking the solution
class Solution {
private:
    bool backtrack(vector<vector<char>>& board, string& word, int row,int col,int idx){
        // if we reach the end then we have reached the solution since all characters have been matched
        if(idx == word.size()){
            return true;
        }
        int rows = board.size();
        int cols = board[0].size();
        // if out of bound then go back
        if(row<0||col<0||row>=rows||col>=cols) return false;
        char saved = board[row][col];
        // if the current character doesn't match the ch with the index go back
        if(saved!=word[idx]) return false;
        // mark the current character as reached/visited so that in next gothrough through the calls we dont keep coming to the same ch.
        board[row][col] = '#';
        // backtrack thorugh all 4 possiblites in the hope that either one return us a true path
        bool found = backtrack(board,word,row-1,col,idx+1)||
                     backtrack(board,word,row+1,col,idx+1)||
                     backtrack(board,word,row,col-1,idx+1)||
                     backtrack(board,word,row,col+1,idx+1);
        // after backtrack return the visited index to it's orignal state
        board[row][col] = saved;
        // if we reached a valid path through found return it
        return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();
        // iterate through every index of the matrix to have it as the starting index
        for(int row = 0; row<rows; row++){
            for(int col = 0; col<cols; col++){
                // if through any index we reach the solution return true....
                if(backtrack(board,word,row,col,0)) return true;
            }
        }
        return false;
    }
};