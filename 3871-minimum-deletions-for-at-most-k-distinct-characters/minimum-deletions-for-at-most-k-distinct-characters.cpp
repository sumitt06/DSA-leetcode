class Solution {
public:
    int minDeletion(string s, int k) {
        map<char , int> mpp;
        for(int i = 0 ; i < s.size() ; i++) {
            mpp[s[i]]++;
        }
        vector<int> freq;
        for(auto it : mpp) {
            freq.push_back(it.second);
        }
        sort(freq.begin() , freq.end());
        int ans = 0;
        int n = freq.size();
        int del = max(0 , n - k);
        for(int i = 0 ; i < del ; i++) {
            ans += freq[i];
        }
        return ans;
    }
};