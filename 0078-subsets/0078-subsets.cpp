// recursive subset genration approach
class Solution {
// in this what we did is that we first took the numbers and then pop them making every spot in a array have two options one to take the current number and the other to not take....
// helping us get all the subsets.....
private:
    // GOAT of recursive helper functions remember it..
    void addSubsets(int idx, vector<vector<int>>& ans, vector<int>& temp, vector<int>& nums, int n){
        if(idx>=n){
            ans.push_back(temp);
            return;
        }
        //take/pick this element to be in ans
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