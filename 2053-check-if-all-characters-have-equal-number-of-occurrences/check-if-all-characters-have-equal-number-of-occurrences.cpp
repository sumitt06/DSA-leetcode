class Solution {
public:
    bool areOccurrencesEqual(string s) {
        // int n = s.size();
        // if(n % 2 != 0) {
        //     return false;
        // }
        // set<char> st;
        // map<char , int> mpp;
        // for(int i = 0 ; i < s.size() ; i++) {
        //     mpp[s[i]]++ ;
        //     st.insert(s[i]);
        // }
        // string temp = "";
        // for(int i : st) {
        //     temp += i;
        // }
        // for(int i = 0 ; i < temp.size() - 1 ; i++) {
        //     if(mpp[temp[i]] != mpp[temp[i]]) {
        //         return false;
        //     }
        // }
        // return true;

        map<char , int> mpp;
        for(int i = 0 ; i < s.size() ; i++) {
            mpp[s[i]]++;
        }
        int freq = 0;
        for(auto it : mpp) {
            freq = it.second;
            break;
        }
        for(auto it : mpp) {
            if(it.second != freq) {
                return false;
            }
        }
        return true;
    }
};