class Solution {
public:
    int firstMatchingIndex(string s) {
        int idx = INT_MAX;
        for(int i = 0 ; i < s.size() ; i++) {
            if(s[i] == s[s.size() - i - 1]) {
                idx = min(idx , i);
            }
        }
        if(idx == INT_MAX) {
            return -1;
        }
        return idx;
    }
};