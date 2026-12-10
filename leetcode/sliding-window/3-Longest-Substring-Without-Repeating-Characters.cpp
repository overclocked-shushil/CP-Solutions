class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.empty()) return 0;
        int n = s.size();
        vector<int> hash(256, -1);
        int l = 0;
        int r = 0;
        int maxi = INT_MIN;
        while (r < n) {
            if (hash[s[r]] != -1) {
                if (hash[s[r] >= l]) {
                    l = max(hash[s[r]] + 1, l);
                }
            }
            int len = r - l + 1;
            maxi = max(len, maxi);
            hash[s[r]] = r;
            r++;
        }
        return maxi;
    }
};