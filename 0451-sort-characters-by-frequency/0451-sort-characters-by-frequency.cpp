class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        string ans = "";
        map<char,int> hash;
        for(int i = 0; i<n; i++){
            hash[s[i]]++;
        }
        map<int,string> bucket;
        for(const auto& [ch,freq]:hash){
            bucket[freq].append(freq, ch);
        }
        for(auto it = bucket.rbegin();it!=bucket.rend();++it){
            ans+=it->second;
        }
        return ans;

    }
};