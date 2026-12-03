class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        // vector<int> even;
        // vector<int> odd;
        // for(int i = 0 ; i < nums.size() ; i++) {
        //     if(nums[i] % 2 == 0) {
        //         even.push_back(nums[i]);
        //     }
        //     else{
        //         odd.push_back(nums[i]);
        //     }
        // }
        // int i = 0;
        // int j = 0;
        // while(i < even.size()) {
        //     nums[j] = even[i];
        //     i++;
        //     j += 2;
        // }
        // i = 0;
        // j = 1;
        // while(i < odd.size()) {
        //     nums[j] = odd[i];
        //     i++;
        //     j += 2;
        // }
        // return nums;


        int i = 0 ;
        int j = 1 ;
        while(i < nums.size() && j < nums.size()) {
            if(nums[i] % 2 == 0) {
                i += 2 ;
            }
            else if(nums[j] % 2 != 0) {
                j += 2 ;
            }
            else{
                swap(nums[i] , nums[j]);
                i += 2;
                j += 2;
            }
        }
        return nums;
    }
};