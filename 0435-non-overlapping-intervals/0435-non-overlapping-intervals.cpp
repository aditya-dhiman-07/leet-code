class Solution {

public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        // sorted the tasks according to the end time of its intervals
        // allowing us to allot the task as soon as the end time completes
        sort(intervals.begin(),intervals.end(), [](const vector<int>&a, const vector<int>&b){
            return a[1]<b[1];
        });
        int ans = 1;
        int finishTime = intervals[0][1];
        for(int i = 0; i<n; i++){
            // checks if the start time of current task is after the finish of previous task so that it can be executed 
            if(intervals[i][0]>=finishTime){
                finishTime = intervals[i][1];
                ans++;
            }
        }
        return (n-ans);
    }
};