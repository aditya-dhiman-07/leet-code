class Solution {
// recursive approach
private:
    void generate(vector<int>&nums ,vector<vector<int>>&ans, vector<int>&temp, int i, int n){
        ans.push_back(temp);
        // skip duplicate elements
        for(int j = i; j < n; ++j){
            if(j>i&&nums[j]==nums[j-1]) continue;
            temp.push_back(nums[j]);
            generate(nums,ans,temp,j+1,n);
            temp.pop_back();
        }
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        int subsets = 1<<n;
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());// group duplicates together
        vector<int> temp;
        generate(nums,ans,temp,0,n);
        return ans;
    }
};