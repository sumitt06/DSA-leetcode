class Solution {
public:
    int bulbSwitch(int n) {
        // vector<int> arr(n , 0);
        // for(int i = 1 ; i <= n ; i++) {
        //     for(int j = i ; j <= n ; j += i) {
        //         if(arr[j - 1] == 0) {
        //             arr[j - 1] = 1;
        //         }
        //         else{
        //             arr[j - 1] = 0;
        //         }
        //     }
        // }
        // int cnt = 0;
        // for(int i = 0 ; i < n ; i++) {
        //     if(arr[i] == 1) {
        //         cnt++;
        //     }
        // }
        // return cnt;

        // int cnt = 0;
        // for(int i = 1 ; i <= n ; i++) {
        //     int factor = 0;
        //     for(int j = 1 ; j <= i ; j++) {
        //         if(i % j == 0) {
        //             factor++;
        //         }
        //     }
        //     if(factor % 2 == 1) {
        //         cnt++;
        //     }
        // }
        // return cnt;


        int ans = 0;
        while(ans * ans <= n) {
            ans++;
        }
        return ans - 1;
    }
};