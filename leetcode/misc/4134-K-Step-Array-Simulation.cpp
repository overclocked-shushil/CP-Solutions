class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updated;
        int n = nums.size();
        for (int j = 0; j < k; j++) {
            updated = nums;
            for (int i = 0; i < n; i++) {
                if (i > 0 && nums[i] > nums[i - 1]) {
                    updated[i] += 1;
                }
                if (i < n - 1 && nums[i] <= nums[i + 1]) {
                    updated[i] -= 1;
                }
            }
            nums = updated;
        }
        return nums;
    }
};