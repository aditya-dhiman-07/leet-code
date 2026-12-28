class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // sort the intervals on the basis of their start time...
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> merged;
        for(auto& interval: intervals){
            // push new intervals if time doesnt collide and we can't merge
            if(merged.empty() || merged.back()[1]<interval[0]){
                merged.push_back(interval);
            }
            // merge the interval with keeping the max end time b/w the two intervals
            else {
                merged.back()[1] = max(merged.back()[1],interval[1]);
            }
        }
        return merged;
    }
};