class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        // int n = candyType.size();
        // unordered_set<int> st;
        // for(int i = 0 ; i < n ; i++) {
        //     st.insert(candyType[i]);
        // }
        // int canEat = n / 2;
        // int diffCandies = st.size();
        // return min(canEat , diffCandies);

        sort(candyType.begin() , candyType.end());
        int n = candyType.size();
        int diffCandies = 1;
        for(int i = 1 ; i < n ; i++) {
            if(candyType[i] != candyType[i - 1]) {
                diffCandies++;
            }
        }
        return min(diffCandies , n / 2);
    }
};