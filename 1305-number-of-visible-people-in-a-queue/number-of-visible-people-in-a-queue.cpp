class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {

        // int n = heights.size();
        // vector<int> arr(n , 0);
        // for(int i = 0 ; i < n ; i++) {
        //     int maxi = 0;
        //     for(int j = i + 1 ; j < n ; j++) {
        //         if(heights[j] > maxi) {
        //             arr[i]++;
        //             maxi = heights[j];
        //         }
        //         if(heights[j] >= heights[i]) {
        //             break;
        //         }
        //     }
        // }
        // return arr;


        int n = heights.size();
        vector<int> arr(n);
        stack<int> st;
        st.push(heights[n - 1]);
        arr[n - 1] = 0;
        for(int i = n - 2 ; i >= 0 ; i--) {
            int cnt = 0;
            while(!st.empty() && st.top() < heights[i]) {
                st.pop();
                cnt++;
            }
            if(!st.empty()) {
                cnt++;
            }
            arr[i] = cnt;
            st.push(heights[i]);
        }
        return arr;
    }
};