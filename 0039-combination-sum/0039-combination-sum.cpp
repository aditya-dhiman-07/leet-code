// standard take not take apprach ...... 
class Solution {
private:
    void generate (vector<vector<int>>&ans, vector<int>& temp, vector<int>& candidates, int target,int idx){
        // if target becomes zero current combination is valid
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        // if it reaches the size of candidates new candidate doesn't exist
        if(idx == candidates.size()) return;
        // prune the branch if the target gets less than current candidate
        if(target<candidates[idx])return;

        // stay on current candidate so that it can be repicked
        temp.push_back(candidates[idx]);
        generate(ans,temp,candidates,target-candidates[idx],idx);
        temp.pop_back();

        // not take / skip current candidate and move to next
        generate(ans,temp,candidates,target,idx+1);
    } 
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> temp;
        generate(ans,temp,candidates,target,0);
        return ans;
    }
};