class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size();
        unordered_set<int> st;
        for(int i = 0 ; i < n ; i++) {
            st.insert(candyType[i]);
        }
        int canEat = n / 2;
        int diffCandies = st.size();
        return min(canEat , diffCandies);
    }
};