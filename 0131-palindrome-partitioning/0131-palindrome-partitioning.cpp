class Solution {
private:
    void backtrack(vector<vector<string>> &ans, vector<string> &temp,string s, int n, int idx){
        if(idx==n){
            ans.push_back(temp);
            return;
        }
        for(int i = idx; i<n; i++){
            if(isPalindrome(s,idx,i)){
                temp.push_back(s.substr(idx, i-idx+1));
                backtrack(ans,temp,s,n,i+1);
                temp.pop_back();
            }
        }

    }
    bool isPalindrome(string s, int i, int j){
        while(i<=j){
            if(s[i++]!=s[j--]) return false;
        }
        return true;
    }
public:
    vector<vector<string>> partition(string s) {
        int n = s.size();
        vector<vector<string>> ans;
        vector<string>temp;
        backtrack(ans,temp,s,n,0);
        return ans;
    }
};