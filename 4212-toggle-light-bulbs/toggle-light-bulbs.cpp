class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // map<int , int> mpp;
        // for(int i = 0 ; i < bulbs.size() ; i++) {
        //     mpp[bulbs[i]]++;
        // }
        // vector<int> ans;
        // for(auto it : mpp) {
        //     if(it.second % 2 != 0) {
        //         ans.push_back(it.first);
        //     }
        // }
        // return ans;

        // vector<int> freq(101, 0);
        // for(int i = 0; i < bulbs.size(); i++) {
        //     freq[bulbs[i]]++;
        // }
        // vector<int> ans;
        // for(int i = 1; i <= 100; i++) {
        //     if(freq[i] % 2 == 1) {
        //         ans.push_back(i);
        //     }
        // }
        // return ans;

        // vector<int> freq(101, 0);
        // for(int i = 0; i < bulbs.size(); i++) {
        //     freq[bulbs[i]] ^= 27;
        // }
        // vector<int> ans;
        // for(int i = 1; i <= 100; i++) {
        //     if(freq[i] == 27) {
        //         ans.push_back(i);
        //     }
        // }
        // return ans;


        vector<int> arr(101, 0);
        for(int i = 0; i < bulbs.size(); i++) {
            arr[bulbs[i]] = !arr[bulbs[i]];
        }
        vector<int> ans;
        for(int i = 1; i <= 100; i++) {
            if(arr[i] == 1) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};