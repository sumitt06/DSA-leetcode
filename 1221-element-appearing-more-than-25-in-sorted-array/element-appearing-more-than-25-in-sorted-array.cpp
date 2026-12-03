class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        map<int , int> mpp;
        int perc = arr.size() / 4;
        for(int i = 0 ; i < arr.size() ; i++) {
            mpp[arr[i]]++;
        }
        int ans = 0;
        for(auto it : mpp) {
            if(it.second > perc) {
                ans = it.first;
                break;
            }
        }
        return ans;
    }
};