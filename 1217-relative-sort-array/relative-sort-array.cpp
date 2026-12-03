class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        map<int , int> mpp;
        for(int i = 0 ; i < arr1.size() ; i++) {
            mpp[arr1[i]]++;
        }
        int j = 0;
        for(int i = 0 ; i < arr2.size() ; i++) {
            int cnt = mpp[arr2[i]];
            while(cnt) {
                arr1[j] = arr2[i];
                j++;
                cnt--;
            }
            mpp.erase(arr2[i]);
        }
        for(auto it : mpp) {
            int cnt = it.second;
            while(cnt) {
                arr1[j] = it.first;
                j++;
                cnt--;
            }
        }
        return arr1;
    }
};