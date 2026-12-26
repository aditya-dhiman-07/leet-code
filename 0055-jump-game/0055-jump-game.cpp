class Solution {
public:
// easy ahh tricky question 
// just make the jumps large enough to cross their index
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return true;
        int maxl = nums[0];
        for(int i = 0; i<n; i++){
            int l = i+nums[i];
            if(maxl>=i){
                maxl = max(maxl,l);
            }
            else return false;
        }
        return true;
    }
};