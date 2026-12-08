class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int mini = INT_MAX;
        long long sum = 0;
        int ans = 0;
        for(int i = 0 ; i < n ; i++) {
            sum += nums[i];
        }
        long long preSum = 0;
        for(int i = 0 ; i < n ; i++) {
            preSum += nums[i];
            sum -= nums[i];
            long long left = preSum / (i + 1);
            long long right = 0;

            if(i != n - 1) {
                right = sum / (n - i - 1);
            }

            long long diff = abs(left - right);

            if(diff < mini) {
                ans = i;
                mini = diff;
            }
        }
        return ans;
    }
};