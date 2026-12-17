// recursive subset genration approach
class Solution {
private:
    void addSubsets(int idx, vector<vector<int>>& ans, vector<int>& temp, vector<int>& nums, int n){
        if(idx>=n){
            ans.push_back(temp);
            return;
        }
        //take
        temp.push_back(nums[idx]);
        addSubsets(idx+1,ans,temp,nums,n);

        // not take
        temp.pop_back();
        addSubsets(idx+1,ans,temp,nums,n);
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        int subsets = (1<<n);
        vector<vector<int>>ans;
        vector<int> temp;
        addSubsets(0,ans,temp,nums,n);
        
        return ans;
    }
};