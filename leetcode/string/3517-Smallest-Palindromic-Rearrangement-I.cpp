class Solution {
public:
    string smallestPalindrome(string s) {
        int n = s.size();
        if (s.size() == 1)
            return s;
        string ans = "";
        string res = "";
        for (int i = 0; i < n/2;i++) { 
            ans += s[i];
        }
        sort(ans.begin(), ans.end());
        res += ans;
        if (n % 2 == 1)
            res += s[n / 2];
        reverse(ans.begin(), ans.end());
        res += ans;
        return res;
    }
};