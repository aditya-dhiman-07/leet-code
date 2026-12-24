// conditions for no partition :-
// - subip.len>3
// - subip[0] == 0 && subip.len >1 
// - stoi(subip) > 255  (int value of sub ip) 
// - number of leftout subip can't be genrated by remaing choice (192.21.2) - in this the fourth sub ip cant be genreated
// - the rem should only genrate left out subip not more
// now push the created subips in a string and then store it and copy the answer to the main vector of ip's
class Solution {
private:
    void backtrack(vector<string> &ans, string &temp, string &s, int n, int idx, int left){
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
            int prevLen = temp.size();
            temp+=subIP;
            if(left!=1) temp+=".";
            backtrack(ans,temp,s,n,i+1,left-1);
            // doing this we restore the string to its previous state before adding subip and .
            // works like a push_back
            temp.erase(prevLen);
        }
    }

public:
    vector<string> restoreIpAddresses(string s) {
        int n = s.size();
        if(n<4||n>12) return {};

        vector<string> ans;
        string temp;

        backtrack(ans,temp,s,n,0,4);
        return ans;
    }
};