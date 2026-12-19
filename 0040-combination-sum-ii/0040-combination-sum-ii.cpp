// take / not take approach...
class Solution {
    void generate(vector<vector<int>> &ans, vector<int> &temp, vector<int> &candidates, int target, int index){
        if(target==0){
            ans.push_back(temp);
            return;
        }
        if(index == candidates.size()) return;
        if(target<candidates[index]) return;
        
        temp.push_back(candidates[index]);
        generate(ans,temp,candidates,target-candidates[index],index+1);
        temp.pop_back();
        while(index + 1 < candidates.size() &&
              candidates[index] == candidates[index + 1]) {
            index++;
        }
        generate(ans,temp,candidates,target,index+1);
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> temp;
        generate(ans,temp,candidates,target,0);
        return ans;
    }
};