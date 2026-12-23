class Solution {
public:
    int countHomogenous(string s) {
        long long ans = 0;
        int cnt = 0;

        for(int i = 0 ; i < s.size() ; i++) {
            if(i > 0 && s[i] == s[i - 1]) {
                cnt++;
            }
            else{
                cnt = 1;
            }
            ans += cnt;
        }
        return ans % 1000000007;
    }
};