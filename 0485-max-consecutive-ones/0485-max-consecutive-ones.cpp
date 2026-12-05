class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int max_ = 0;
        int i = 0, ones = 0; 
        while(i<n){
            if(nums[i]==0){
                max_ = max(max_,ones);
                ones = 0;
            }
            else{
                ones++;
            }
            i++;
        }
        return max(max_,ones);
    }
};