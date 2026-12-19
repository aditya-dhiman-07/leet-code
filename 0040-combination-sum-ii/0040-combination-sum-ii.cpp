// for loop approach to avoid duplicates and reduce recurion calls
class Solution {
    void generate(vector<vector<int>> &ans, vector<int> &temp, vector<int> &candidates, int target, int index){
        if(target==0){
            ans.push_back(temp);
            return;
        }
        for(int i = index; i<candidates.size(); i++){
            // Skip duplicates at the same recursion level
            if(i>index&&candidates[i]==candidates[i-1]){
                continue;
            }
            if(candidates[i]>target) break;
            temp.push_back(candidates[i]);
            generate(ans,temp,candidates,target-candidates[i],i+1);
            temp.pop_back();
        }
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