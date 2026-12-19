class Solution {
private:
    void generate(vector<string>&ans ,vector<string> &s, string &temp, string digits, int i){
        if(i==digits.size()){
            ans.push_back(temp);
            return;
        }
        string letters = s[digits[i]-'0'];
        // iterate through the selected letters and then push the current iteration then go inside and take otheres and come back and then pop the curr to select the next iter
        for(char ch:letters){
        temp.push_back(ch);
        generate(ans,s,temp,digits,i+1);
        temp.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> s = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> ans;
        string temp = "";
        generate(ans,s,temp,digits,0);
        return ans;
    }
};