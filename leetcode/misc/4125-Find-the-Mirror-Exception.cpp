class Solution {
public:
    int reve(int n) {
        string s = to_string(n);
        reverse(s.begin(), s.end());
        return stoi(s);
    }
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }
        int ans = INT_MAX;

        for (int i = 0; i < nums.size(); i++) {
            int rev = reve(nums[i]);

            if (mpp.find(rev) == mpp.end()) {
                return nums[i];
            }
        }

        return -1;
    }
};