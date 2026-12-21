class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int m = g.size(), n = s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int gi = 0; 
        int si = 0;
        int cnt = 0;
        while(gi<m&&si<n){
            if(s[si]>=g[gi]){
                cnt++;
                gi++;
            }
            si++;
        }
        return cnt;
    }
};