class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        // map<pair<char , char>, bool> mpp;
        // for(int i = 0 ; i < mappings.size() ; i++) {
        //    pair<char , char> p = {mappings[i][0] , mappings[i][1]};
        //     mpp[p] = true;
        // }
        // int n = s.size();
        // int m = sub.size();
        // for(int i = 0 ; i <= n - m ; i++) {
        //     int j = 0;
        //     while(j < m) {
        //         if(s[i + j] == sub[j]) {
        //             j++;
        //             continue;
        //         }
        //         if(mpp[{sub[j],s[i + j]}] == false) {
        //             break;
        //         }
        //         j++;
        //     }
        //     if(j == m) {
        //         return true;
        //     }
        // }
        // return false;

        bool mpp[128][128] = {false};
        for (int i = 0; i < mappings.size(); i++) {
            mpp[mappings[i][0]][mappings[i][1]] = true;
        }
        int n = s.size();
        int m = sub.size();
        for (int i = 0; i <= n - m; i++) {
            int j = 0;
            while (j < m) {
                if (s[i + j] == sub[j] || mpp[sub[j]][s[i + j]] == true) {
                    j++;
                } else {
                    break;
                }
            }
            if (j == m) {
                return true;
            }
        }
        return false;
    }
};