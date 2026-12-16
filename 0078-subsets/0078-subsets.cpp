class Solution {
// bit manipulation approach
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        int subsets = (1<<n);
        vector<vector<int>>ans;
        for(int i = 0; i<subsets; i++){
            vector<int>arr;
            // generates elements to be selected in the ans arr as subset by following the bit filling principle in binary number
            // 000 - no element selected, 001 element at 0th index selected and like this
            for(int j = 0; j<n; j++){
                // check if ith bit is set
                if(i&(1<<j)){
                    arr.push_back(nums[j]);
                }
            }
            ans.push_back(arr);
        }
        return ans;
    }
};