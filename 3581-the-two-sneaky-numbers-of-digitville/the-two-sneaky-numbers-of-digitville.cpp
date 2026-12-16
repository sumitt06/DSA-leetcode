class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        map<int , int> mpp;
        for(int i = 0 ; i < nums.size() ; i++) {
            mpp[nums[i]]++;
        }
        vector<int> ans(2);
        int i = 0;
        for(auto it : mpp) {
            if(it.second == 2) {
                ans[i] = it.first;
                i++;
            }
        }
        return ans;
    }
};