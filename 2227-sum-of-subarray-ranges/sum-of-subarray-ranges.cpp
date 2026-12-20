class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        for(int i = 0 ; i < nums.size() ; i++) {
            long long largest = INT_MIN;
            long long smallest = INT_MAX;
            for(int j = i ; j < nums.size() ; j++) {
                largest = max(largest , (long long)nums[j]);
                smallest = min(smallest , (long long)nums[j]);

                sum += (largest - smallest);
            }
        }
        return sum;
    }
};