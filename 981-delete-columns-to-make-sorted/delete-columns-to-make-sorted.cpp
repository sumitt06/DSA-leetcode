class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int ans = 0;
        for(int j = 0 ; j < strs[0].size() ; j++) {
            bool unsorted = false;
            for(int i = 0 ; i < strs.size() - 1; i++) {
                if(strs[i + 1][j] - strs[i][j] < 0) {
                    unsorted = true;
                    break;
                }
            }
            if(unsorted){
                ans++;
            }
        }
        return ans;
    }
};