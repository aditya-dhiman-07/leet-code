class Solution {
public:
    int getSum(int a, int b) {
        // we did take xor to add in case of (0/1,1/0.0/0) when there is no carry and when there is we would take & of both values to get the carry and left shift it by one and then xor it again with the ans to get the answer until there is no carry
        while(b){
            int tmp = (a&b)<<1;
            a = a^b; // xor value for ans
            b = tmp; // carry store 
        }
        
        return a;
    }
};