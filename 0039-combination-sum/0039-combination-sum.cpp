class Solution {
private:
    void generate (vector<vector<int>>&ans, vector<int>& temp, vector<int>& candidates, int target,int idx){
        // if target becomes zero current combination is valid
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        if(idx == candidates.size()) return;
        // if target is still larger than the current candidate pick it
        if(target>=candidates[idx]){
            temp.push_back(candidates[idx]);
            // stay on current candidate so that it can be repicked
            generate(ans,temp,candidates,target-candidates[idx],idx);
            temp.pop_back();
        }
        // not take / skip current candidate and move to next
        generate(ans,temp,candidates,target,idx+1);
    } 
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        generate(ans,temp,candidates,target,0);
        return ans;
    }
};