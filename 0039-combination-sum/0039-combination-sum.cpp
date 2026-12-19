// optimized for loop approach to make the recursion calls less....
class Solution {
private:
    void generate (vector<vector<int>>&ans, vector<int>& temp, vector<int>& candidates, int target,int start){
        // if target becomes zero current combination is valid
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        
        for(int i = start; i<candidates.size(); i++){
            // if target is less than current element return
            if(target<candidates[i]) return;
            
            // add current element to the ans 
            temp.push_back(candidates[i]);
            // call the func to same element since current element can appear any number of times
            generate(ans,temp,candidates,target-candidates[i],i);
            // remove current element
            temp.pop_back();
        }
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