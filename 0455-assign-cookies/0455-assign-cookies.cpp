class Solution {
public:
// easy problem just sort the arrays and then assign the cokkies to child with its increasing order whereever the greed of child matches to the size of the cookiee else skip that size.......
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