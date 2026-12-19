class Solution {
// ez question....
// nothing just create the required vector of strings of dialpad pass it to the genrator function 
// get the letters at that digit from current digit iteration and save it int a string
// then iterate through that string and push the current element of that iteration to the temp string
// call genreate again with i+1 to go deeper into the digits (meaning agli dialpad ki digit ke ch access karne h)
// then backtrack the string by popping elements therefore making comninations of take 1 or the other or the other to that
// simple meaning backtrack ki wgh se har stack space tree mein ek depth increase krne pe nye digit ke letters unlock hote h aur unmese choice aati h ki kya select krna as nya ch. jo add krna h temp m
// pick not pick isliye nhi chalega kyuki pure depth vale combination chayie khipe bhi empty pick nhi
private:
    void generate(vector<string>&ans ,vector<string> &s, string &temp, string digits, int i){
        if(i==digits.size()){
            ans.push_back(temp);
            return;
        }
        string letters = s[digits[i]-'0'];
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