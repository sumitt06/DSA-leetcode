class Solution {
public:
    string replaceDigits(string s) {
        // for(int i = 1 ; i < s.size() ; i += 2) {
        //     int temp = s[i] - '0';
        //     char letter = s[i - 1];
        //     while(temp) {
        //         letter++;
        //         temp--;

        //     }
        //     s[i] = letter;
        // }
        // return s;

        for(int i = 1 ; i < s.size() ; i += 2) {
            s[i] = s[i - 1] + s[i] - '0';
        }
        return s;
    }
};