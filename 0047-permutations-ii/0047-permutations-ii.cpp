class Solution {
private:
    void backtrack(vector<int>& nums, vector<vector<int>>& ans, vector<bool>& vis, vector<int>& temp, int n){
        if(temp.size()==n){
            ans.push_back(temp);
            return;
        }
        for(int i = 0; i < n; i++){
            // Skip if already used, OR if it's a duplicate whose previous twin wasn't used in this path
            if(vis[i] || (i>0&&nums[i]==nums[i-1]&&!vis[i-1])){
                continue;
            }
            vis[i] = true;
            temp.push_back(nums[i]);
            backtrack(nums,ans,vis,temp,n);
            temp.pop_back();
            vis[i] = false;
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int>temp;
        vector<bool>visited(n,false);
        backtrack(nums,ans,visited,temp,n);
        return ans;
    }
};