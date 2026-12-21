class Solution {
public:
// easy ahh problem just refer to the same problem assign cookiees 
// both the players and those children have greedy ahh
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        int m = players.size();
        int n = trainers.size();
        sort(players.begin(),players.end());
        sort(trainers.begin(),trainers.end());
        int p = 0, t = 0;
        int cnt = 0;
        while(p<m&&t<n){
            if(trainers[t]>=players[p]){
                cnt++;
                p++;
                t++;
            }
            else t++;
        }

        return cnt;
    }
};