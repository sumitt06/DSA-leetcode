class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        // sort(nums.begin() , nums.end());
        // int j = 1;
        // long long sum = 0;
        // for(int i = 0 ; i < nums.size() ; i++) {
        //     if(j < nums[i]) {
        //         while(k > 0 && j < nums[i]) {
        //             sum += j;
        //             j++;
        //             k--;
        //         }
        //         j = nums[i] + 1;
        //     }
        //     else{
        //         j = nums[i] + 1;
        //     }
        //     if(nums[nums.size() - 1] < j && k > 0) {
        //         while(k > 0) {
        //             sum += j;
        //             j++;
        //             k--;
        //         }
        //     }
        // }
        // return sum;


        sort(nums.begin() , nums.end());
        long long j = 1;
        long long sum = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] < j) {
                continue;
            }
            while(k > 0 && j < nums[i]) {
                sum += j;
                j++;
                k--;
            }
            j = nums[i] + 1LL;
            if(k == 0) {
                return sum;
            }
        }
        while(k > 0) {
                sum += j;
                j++;
                k--;
            }
        return sum;
    }
};