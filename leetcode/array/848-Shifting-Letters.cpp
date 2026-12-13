class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long shift = 0;
        int n = s.size();
        for (int i = n-1; i >= 0; i--) {
            s[i] = ((s[i] - 'a') + (shift + shifts[i]) % 26) % 26 + 'a';
            shift += shifts[i];
        }
        return s;
    }
};