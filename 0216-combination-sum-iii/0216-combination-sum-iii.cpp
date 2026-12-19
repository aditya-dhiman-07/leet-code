class Solution {
    void generate(vector<int>&nums,vector<int>& temp,vector<vector<int>>&ans,int i,int len, int target){
            if(target==0&&temp.size()==len){
                ans.push_back(temp);
                return;
            }
            if(i==9) return;
            if(target<nums[i]) return;

            temp.push_back(nums[i]);
            generate(nums,temp,ans,i+1,len,target-nums[i]);
            temp.pop_back();
            generate(nums,temp,ans,i+1,len,target);
    }
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        // make a array containg elements 1-9
        // do the usual sum equals n check using take not take
        // push_back to and array only if the sub array has k elemets
        vector<int> nums = {1,2,3,4,5,6,7,8,9};
        vector<int>temp;
        vector<vector<int>>ans;
        generate(nums,temp,ans,0,k,n);
        return ans;
    }
};