class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();
        // seperate the arrival and departure time and sort the them independently
        vector<int> arv;
        vector<int> dep;
        for(auto& interval : intervals){
            arv.push_back(interval[0]);
            dep.push_back(interval[1]);
        }
        sort(arv.begin(),arv.end());
        sort(dep.begin(),dep.end());
        int ans = 0;
        int cnt = 0;
        int i = 0, j = 0;
        while(i<n&&j<n){
            // if the arrival and departue time collide increase the count of number of platforms
            if(arv[i]<=dep[j]){
                i++;
                cnt++;
            }
            else {
                j++;
                cnt--;
            }
            ans = max(ans,cnt);
        }
        return ans;
    }
};