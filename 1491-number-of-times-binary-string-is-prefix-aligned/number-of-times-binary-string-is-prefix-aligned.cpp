class Solution {
public:
    int numTimesAllBlue(vector<int>& flips) {
        // int n = flips.size();
        // int ans = 0;
        // vector<int>str(n + 1 , 0) ;
        // for(int i = 0 ; i < n ; i++) {
        //     str[flips[i]] = 1;
        //     int j;
        //     for(j = 1 ; j <= n ; j++) {
        //         if(str[j] == 0) {
        //             break;
        //         }
        //     }
        //     bool prefix = true;
        //     for(int k = j ; k <= n ; k++) {
        //         if(str[k] == 1) {
        //             prefix = false;
        //             break;
        //         }
        //     }
        //     if(prefix) {
        //         ans++;
        //     }
        // }
        // return ans;


        int maxi = 0;
        int ans = 0;
        for(int i = 0 ; i < flips.size() ; i++) {
            maxi = max(maxi , flips[i]);
            if(maxi == i + 1) {
                ans++;
            }
        }
        return ans;
    }
};