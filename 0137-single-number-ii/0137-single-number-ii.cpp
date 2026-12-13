class Solution {
        // int ans = 0;
        // for(int i = 0; i<=31; i++){
        //     int cnt = 0; 
        //     for(int j=0 ; j<n; j++){
        //         if(nums[j]&(1<<i)) cnt++;
        //     }
        //     if(cnt%3!=0) ans = ans|(1<<i);
        // }
        // return ans;
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        int ones= 0; 
        int twos = 0;
        for(int i = 0; i<n; i++){
            ones = (ones^nums[i])&(~twos);
            twos = (twos^nums[i])&(~ones);
        }
        return ones;
    }
};