class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string cmp = "";
        for (const string& w : words) {
            cmp += w;
            if (cmp == s) return true;
            if (cmp.size() >= s.size()) return false;
        }
        return false;
    }
};