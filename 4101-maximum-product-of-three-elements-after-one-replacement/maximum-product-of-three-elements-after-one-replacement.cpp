class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // int n = nums.size();
        // sort(nums.begin() , nums.end());
        // nums[0] = abs(nums[0]);
        // nums[1] = abs(nums[1]);
        // sort(nums.begin() , nums.end());
        // long long ans = 1LL * nums[n - 1] * nums[n - 2] * 100000;
        // return ans;

        long long max1 = 0;
        long long max2 = 0;
        for(int i = 0 ; i < nums.size() ; i++) {
            long long a = abs(nums[i]);
            if(a > max1) {
                max2 = max1;
                max1 = a;
            }
            else if(a > max2) {
                max2 = a;
            }
        }
        return max1 * max2 * 100000;
    }
};