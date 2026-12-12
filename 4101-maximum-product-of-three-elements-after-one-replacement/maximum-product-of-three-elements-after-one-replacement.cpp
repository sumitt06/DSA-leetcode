class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
        nums[0] = abs(nums[0]);
        nums[1] = abs(nums[1]);
        sort(nums.begin() , nums.end());
        long long ans = 1LL * nums[n - 1] * nums[n - 2] * 100000;
        return ans;
    }
};