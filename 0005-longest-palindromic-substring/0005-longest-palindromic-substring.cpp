class Solution {
// manacher's algorithm - used for detecting palindromic substring in a string
public:
    string longestPalindrome(string s) {
        // we need to make the string of odd length so that this algo works the same for odd and even length case
        // step 1 : Preprocessing:
        // add @ to start as left boundary to the new string to avoid bounds checking during expantion
        string pre = "@";
        for(char x:s){
            // add all ch. of s in b/w two #
            pre = pre + '#' + x;
        }
        pre+='#';
        // add $ to mark the end of the string
        pre+='$';
        // preprocessing done
        // all character and spacing(#) can be treated as potential center

        // Step 2:Core Algorithm:
        int n = pre.size();
        vector<int> p(n,0); // array p that contains radius(no of palindromic element centred at i) p[i]

        int center = 0, right = 0; // centre and right boundary of rightmost palindrome
        int maxLen = 0, centerIdx = 0;
        // loop from 1 to n-2 to skip rightmost and leftmost sentinel
        for(int i = 1 ; i < n-1; i++){
            // Mirror index of i across 'center'
            int mirror = 2*center - i; 
            // If i is within the current right boundary, use its mirror's value
            if(i<right) p[i] = min(right-i, p[mirror]); 
            // Attempt to expand the palindrome centered at i
            // Sentinels '@' and '$' guarantee this loop stops without out-of-bounds checks
            while(pre[i+1+p[i]]==pre[i-1-p[i]]){
                p[i]++;
            }
            // if palindrome goes past right update center and right
            if(i+p[i]>right){
                center = i;
                right = i+p[i];
            }

            // track longest palindrom so far
            if(p[i]>maxLen){
                centerIdx = i;
                maxLen = p[i];
            }
        }
        // extract longest palindrome substr from s
        int start = (centerIdx-1-maxLen)/2;
        return s.substr(start,maxLen);
    }
};