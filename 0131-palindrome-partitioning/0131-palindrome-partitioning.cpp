// didn't click to me had to wactch a video 
// idea was to check if the string genreated on the left of current partion is palindrome or not 
// did this by looping with backtracking in which we passed the index upto which by doing a partition a palindrome is formed and then checking for the next valid partition and then passing it to ans
// if you didnt understand how it worked do it yourself by doing it on paper on string "aabb" with its child as "a|abb"&&"aa|bb"
// aab|b and aabb| not as these two don't have palindrome to the left of the partition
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