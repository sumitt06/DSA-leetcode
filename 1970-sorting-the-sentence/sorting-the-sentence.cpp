class Solution {
public:
    string sortSentence(string s) {
        vector<string> arr(9);

        int i = 0;
        int j = 0;
        while(j <= s.size()) {
            if(j == s.size() || s[j] == ' ') {
                string word = "";
                for(int k = i; k < j - 1; k++) {
                    word += s[k];
                }

                int pos = s[j - 1] - '0';
                arr[pos - 1] = word;
                i = j + 1;
            }
            j++;
        }
        string ans = "";
        for(int i = 0; i < 9; i++) {
            if(arr[i] != "") {
                ans += arr[i];
                ans += " ";
            }
        }
        ans.pop_back();
        return ans;
    }
};