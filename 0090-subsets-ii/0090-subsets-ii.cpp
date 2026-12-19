class Solution {
// recursive approach
private:
    void generate(vector<int>&nums ,vector<vector<int>>&ans, vector<int>&temp, int i, int n){
        if(i==n) {
            ans.push_back(temp);
            return;
        }
        // take
        temp.push_back(nums[i]);
        generate(nums,ans,temp,i+1,n);
        while(i<n-1&& nums[i]==nums[i+1]) i++;
        // not take
        temp.pop_back();
        generate(nums,ans,temp,i+1,n);
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        int subsets = 1<<n;
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        vector<int> temp;
        generate(nums,ans,temp,0,n);
        return ans;
    }
};