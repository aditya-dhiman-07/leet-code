// watched video for the solution
// carry the range of the jump instead of getting through every possiblity 
// range managed by two variables
// whenever range to be updated , left = right+1  and right becomes the farthest place that can be reached through that index
class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 0;
        int l = 0, r = 0;
        int jumps = 0;
        while(r<n-1){
            int farthest = 0;
            for(int i = l ; i<=r; i++){
                farthest = max(i+nums[i],farthest);
            }
            l = r+1;
            r = farthest;
            jumps++;
        }
        return jumps;      
    }
};