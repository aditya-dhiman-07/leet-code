class Solution {
private:
    // build only valid combinations using opening and closing brackets count
    void generate(int open, int close, int n, vector<string>&ans,string &temp){
        if(temp.size()==(2*n)){
            ans.push_back(temp);
            return;
        }
        //if we have opening parenthesis count less than n we can add more
        if(open<n){
            temp.push_back('(');
            generate(open+1, close, n, ans, temp);
            temp.pop_back();
        }
        // we can add closing parenthesis until we have it less than open
        if(close<open){
            temp.push_back(')');
            generate(open, close+1, n, ans, temp);
            temp.pop_back();
        }

    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp = "";
        generate(0,0,n,ans,temp);
        return ans;
    }
};