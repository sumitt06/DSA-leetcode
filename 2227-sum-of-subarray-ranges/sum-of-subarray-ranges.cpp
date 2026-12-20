class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        for(int i = 0 ; i < nums.size() ; i++) {
            int largest = INT_MIN;
            int smallest = INT_MAX;
            for(int j = i ; j < nums.size() ; j++) {
                largest = max(largest , nums[j]);
                smallest = min(smallest , nums[j]);

                sum += (largest - smallest);
            }
        }
        return sum;
    }
};