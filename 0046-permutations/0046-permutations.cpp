// we are going to backtrack into the array and generate all valid permutaions and return them
// we keep a array visited which keeps track if the element i chose is visited or not and then push them to the temp arr if not visited
// when the temp array is full then we push it to the ans 
class Solution {
private:
    void backtrack(vector<int>&nums, vector<vector<int>>& ans, vector<int>& temp, vector<bool> &visited, int n){
        if(temp.size()==n){
            ans.push_back(temp);
            return;
        }
        for(int i = 0; i<n; i++){
            if(!visited[i]){
                visited[i] = true;
                temp.push_back(nums[i]);
                backtrack(nums,ans,temp,visited,n);
                temp.pop_back();
                visited[i] = false;
            }
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> temp;
        vector<bool> visited(nums.size(),false);
        backtrack(nums,ans,temp,visited,n);

        return ans;
    }
};