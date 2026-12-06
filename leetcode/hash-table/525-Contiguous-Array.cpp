class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0)
                nums[i] = -1;
        }
        unordered_map<int, int> mpp;
        mpp[0] = -1;

        int maxi = 0;
        int prefixsum = 0;

        for (int i = 0; i < nums.size(); i++) {
            prefixsum += nums[i];

            if (mpp.count(prefixsum)) {
                maxi = max(maxi, i - mpp[prefixsum]);
            } else {
                mpp[prefixsum] = i;
            }
        }
        return maxi;
    }
};