class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        bool inserted = false;

        for (auto& interval : intervals) {
            // if the interval is before the new interval
            if(interval[1]<newInterval[0]) ans.push_back(interval);
            // if the inteval is after the new interval 
            else if(interval[0]>newInterval[1]){
                // if the new element isn't inserted in the list and its the time for the interval after new interval to come
                if(!inserted){
                    ans.push_back(newInterval);
                    inserted = true;
                }
                ans.push_back(interval);
            }
            // update the range of newInterval for it to merge all overalapping intervals with it
            else {
                newInterval[0] = min(newInterval[0],interval[0]);
                newInterval[1] = max(newInterval[1],interval[1]);
            }
        }
        // If newInterval goes at the very end (or intervals was empty)
        if(!inserted){
            ans.push_back(newInterval);
        }

        return ans;
    }
};
