class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // for(int i = 0 ; i < operations.size() ; i++) {
        //     for(int j = 0 ; j < nums.size() ; j++) {
        //         if(operations[i][0] == nums[j]) {
        //             nums[j] = operations[i][1];
        //             break;
        //         }
        //     }
        // }
        // return nums;

        // map<int , int> mpp;
        // int n = nums.size();
        // int m = operations.size();
        // for(int i = 0 ; i < m ; i++) {
        //     mpp[operations[i][0]] = operations[i][1];
        // }
        // for(int i = 0 ; i < n ; i++) {
        //     if(mpp.find(nums[i]) != mpp.end()) {
        //         nums[i] = mpp[nums[i]];
        //     }
        // }
        // return nums;

        unordered_map<int, int> mpp;

        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }
        for(int i = 0; i < operations.size(); i++) {

            int idx = mpp[operations[i][0]];
            nums[idx] = operations[i][1];
            mpp[operations[i][1]] = idx;
            
        }

        return nums;
    }
};