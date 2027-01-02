class Solution {
public:
    int secondHighest(string s) {
        vector <int> ans;
        for (int i = 0;i<s.size();i++){
            if (s[i] >= '0' && s[i] <= '9' ){
                if (find(ans.begin(), ans.end(), s[i]-'0') != ans.end()) {

                }
                else ans.push_back(s[i]-'0');
            }
        }
        sort (ans.rbegin(),ans.rend());
        if (ans.size() < 2) return -1;
        else return ans[1];
    }
};