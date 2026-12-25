class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        map<int , int> mpp;
        for(int i = 0 ; i < nums.size() ; i++) {
            mpp[nums[i]]++;
        }
        int a = 0;
        int b = 0;
        for(auto it : mpp) {
            if(it.second == 1) {
                if(a == 0) {
                    a = it.first;
                }
                else{
                    b = it.first;
                }
            }
        }
        return {a,b};
    }
};