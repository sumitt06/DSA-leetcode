class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans = 0;
        for(int i = 0 ; i < edges.size() - 1 ; i++) {
            if(edges[i][0] == edges[i + 1][1] || edges[i][0] == edges[i + 1][0]) {
                ans = edges[i][0];
            }
            else{
                ans = edges[i][1];
            }
        }
        return ans;
    }
};