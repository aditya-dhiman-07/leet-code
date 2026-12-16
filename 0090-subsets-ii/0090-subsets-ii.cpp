class Solution {
// bitwise approach
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        int subsets = 1<<n;
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        // 1.solve half the issue for duplicates using sort
        for(int i = 0; i<subsets; i++){
            vector<int>a;
            bool valid = true;
            // generates elements to be selected in the ans arr as subset by following the bit filling principle in binary number
            // 000 - no element selected, 001 element at 0th index selected and like this
            for(int j = 0; j<n; j++){
                // check for set bit
                if(i&(1<<j)){
                    // Skip if nums[j] is a duplicate of nums[j-1] and nums[j-1] was not picked
                    if(j>0 && nums[j]==nums[j-1] && !(i&(1<<(j-1)))){
                        valid = false;
                        break;
                    }
                    a.push_back(nums[j]);
                }
            }
            if(valid){
                ans.push_back(move(a));
            }      
        }

        return ans;
    }
};