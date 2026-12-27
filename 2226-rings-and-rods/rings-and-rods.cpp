class Solution {
public:
    int countPoints(string rings) {
        map<char , string> mpp;
        for(int i = 1 ; i < rings.size() ; i += 2) {
            mpp[rings[i]] += rings[i - 1];
        }
        int ans = 0;
        for(auto it : mpp) {
            bool red = false;
            bool green = false;
            bool blue = false;
            string temp = it.second;
            for(int i = 0 ; i < temp.size() ; i++) {
                if(temp[i] == 'R') {
                    red = true;
                }
                else if(temp[i] == 'G') {
                    green = true;
                }
                else{
                    blue = true;
                }
                if(red && blue && green) {
                    ans++;
                    break;
                }
            }
        }
        return ans;
    }
};