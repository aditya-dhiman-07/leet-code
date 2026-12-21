class Solution {
public:
// easy ahh tricky question 
// just make the jumps large enough to cross their index
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return true;
        bool flag = true;
        int i = n-2;
        while(i>=0){
            if(nums[i]==0){
                int gap = 1;
                i--;
                while(i>=0){
                    if(nums[i]>gap) {
                        flag = false;
                        break;
                    }
                    i--;
                    gap++;
                }
                if(flag) return false;
                flag = true;
            }
            i--;
        }
        return true;
    }
};