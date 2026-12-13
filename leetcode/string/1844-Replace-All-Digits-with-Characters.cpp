class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans = "";
        for (int i = 0; i + 1 < n; i += 2) {
            ans += s[i];
            s[i + 1] = s[i] + (s[i + 1] - '0');
            ans += s[i + 1];
        }
        if (n % 2 == 1) {
            ans += s[n - 1];
        }
        return ans;
    }
};