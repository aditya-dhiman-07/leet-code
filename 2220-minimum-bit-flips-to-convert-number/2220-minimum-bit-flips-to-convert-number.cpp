class Solution {
public:
    int minBitFlips(int start, int goal) {
        int n = 1;
        int max_ = max(start,goal);
        int ans = 0;
        while(n<=max_){
            if((n&start)!=(n&goal)) ans++;
            n*=2;
        }
        return ans;
    }
};