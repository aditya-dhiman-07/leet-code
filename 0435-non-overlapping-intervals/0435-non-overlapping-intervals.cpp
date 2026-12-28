class Solution {

public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end(), [](const vector<int>&a, const vector<int>&b){
            return a[1]<b[1];
        });
        int ans = 1;
        int finishTime = intervals[0][1];
        for(int i = 0; i<n; i++){
            if(intervals[i][0]>=finishTime){
                finishTime = intervals[i][1];
                ans++;
            }
        }
        return (n-ans);
    }
};