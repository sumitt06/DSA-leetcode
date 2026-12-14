class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        // vector<int> arr;
        // map<int , int> mpp;
        // for(int i = 0 ; i < nums.size() ; i++) {
        //     mpp[nums[i]]++;
        // }
        // int n = nums.size();
        // for(int i = 1 ; i <= n ; i++) {
        //     // if(mpp.find(i) == mpp.end()) {
        //     //     arr.push_back(i);
        //     // }

        //     if(mpp[i] == 0) {
        //         arr.push_back(i);
        //     }
        // }
        // return arr;


        vector<int> ans;
        int n = nums.size();
        vector<int> arr(n , 0);
        for(int i = 0 ; i < n ; i++) {
            arr[nums[i] - 1]++;
        }
        for(int i = 0 ; i < n ; i++) {
            if(arr[i] == 0) {
                ans.push_back(i + 1);
            }
        }
        return ans;
    }
};