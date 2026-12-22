class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        // intution is to mark only 2 continous window and when that window extends remove the last seen element with having the maxl updated at that time and making the continous length to be 0
        int n = fruits.size();
        unordered_map<int,int> freq;
        int maxl = 0,left = 0;
        int i = 0;
        for(int right = 0; right<n; right++){
            freq[fruits[right]]++;
            if(freq.size()>2){
                freq[fruits[left]]--;
                if(freq[fruits[left]]==0) freq.erase(fruits[left]);
                left++;
            }
            maxl = max(maxl,right-left+1);
        }
        return maxl;
    }
};