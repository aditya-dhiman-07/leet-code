class Solution {
// bitwise approach
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        int subsets = 1<<n;
        set<vector<int>> s;
        sort(nums.begin(),nums.end());
        // using set to store solve the issue for duplicates
        for(int i = 0; i<subsets; i++){
            vector<int>a;
            // generates elements to be selected in the ans arr as subset by following the bit filling principle in binary number
            // 000 - no element selected, 001 element at 0th index selected and like this
            for(int j = 0; j<n; j++){
                // check for set bit
                if(i&(1<<j)){
                    a.push_back(nums[j]);
                }
            }
            s.insert(a);          
        }
        vector<vector<int>> ans;
        for(auto& k : s){
            ans.push_back(k);
        }
        return ans;
    }
};