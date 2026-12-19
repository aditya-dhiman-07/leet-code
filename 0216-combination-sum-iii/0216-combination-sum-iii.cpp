class Solution {
    void generate(vector<int>& temp,vector<vector<int>>&ans,int i,int len, int target){
            if(target==0&&temp.size()==len){
                ans.push_back(temp);
                return;
            }
            if(i==9) return;
            if(target<i+1) return;

            temp.push_back(i+1);
            generate(temp,ans,i+1,len,target-(i+1));
            temp.pop_back();
            generate(temp,ans,i+1,len,target);
    }
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        // make a array containg elements 1-9
        // do the usual sum equals n check using take not take
        // push_back to and array only if the sub array has k elemets
        vector<int>temp;
        vector<vector<int>>ans;
        generate(temp,ans,0,k,n);
        return ans;
    }
};