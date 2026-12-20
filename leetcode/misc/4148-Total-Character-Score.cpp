class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char, int> mpp;
        for (int i = 0; i < limits.size(); i++) {
            mpp[chars[i]] = limits[i];
        }
        int ans = 0;
        for (char c : word) {
            if (mpp.count(c) && mpp[c] > 0) {
                mpp[c]--;
                ans++;
            }
        }
        return ans;
    }
};