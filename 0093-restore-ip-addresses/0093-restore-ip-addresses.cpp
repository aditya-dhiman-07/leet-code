// conditions for no partition :-
// - subip.len>3
// - subip[0] == 0 && subip.len >1 
// - stoi(subip) > 255  (int value of sub ip) 
// - number of leftout subip can't be genrated by remaing choice (192.21.2) - in this the fourth sub ip cant be genreated
// - the rem should only genrate left out subip not more
// now push the created subips in a arr and then store it and copy the answer to the main vector of ip's
class Solution {
private:
    void backtrack(vector<vector<string>> &ans, vector<string> &temp, string &s, int n, int idx, int left){
        if((left==0)&&(idx==n)){
            ans.push_back(temp);
            return;
        }
        for(int i = idx; i<n; i++){
            int k = i-idx+1;
            if(k>3) break;
            if(k>1 && s[idx]=='0') continue;
            string subIP = s.substr(idx,k);
            int x = stoi(subIP);
            int rem = n-i-1;
            if(x>255) continue;
            if(rem<left-1) continue;
            if((rem/3 + (rem%3!=0)) > left-1) continue;

            temp.push_back(subIP);
            backtrack(ans,temp,s,n,i+1,left-1);
            temp.pop_back();
        }
    }

public:
    vector<string> restoreIpAddresses(string s) {
        int n = s.size();
        if(n<4||n>12) return {};

        vector<vector<string>> preAns;
        vector<string> temp;

        backtrack(preAns,temp,s,n,0,4);
        vector<string> ans;
        for(int i = 0; i<preAns.size(); i++){
            string curr = "";
            for(int j = 0; j<4; j++){
                curr+=preAns[i][j];
                if(j!=3) curr+='.';
            }
            ans.push_back(curr);
        }
        return ans;
    }
};