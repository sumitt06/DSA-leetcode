class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        // map<int , int> mpp;
        // int perc = arr.size() / 4;
        // for(int i = 0 ; i < arr.size() ; i++) {
        //     mpp[arr[i]]++;
        // }
        // int ans = 0;
        // for(auto it : mpp) {
        //     if(it.second > perc) {
        //         ans = it.first;
        //         break;
        //     }
        // }
        // return ans;

        int perc = arr.size() / 4;
        int ans = 0;
        for(int i = 0 ; i < arr.size() ; i++) {
            int cnt = 1;
            while(i < arr.size() - 1 && arr[i] == arr[i + 1]) {
                cnt++;
                i++;
            }
            if(cnt > perc) {
                ans = arr[i];
            }
        }
        return ans;
    }
};