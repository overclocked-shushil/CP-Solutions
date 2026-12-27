class Solution {
public:
    int func(vector<int>& nums, int k) {
        int r = 0;
        int l = 0;
        int sum = 0;
        int count = 0;
        if (k < 0)
            return 0;
        while (r < nums.size()) {
            sum += nums[r];
            while (sum > k) {
                sum -= nums[l];
                l++;
            }
            count += (r - l + 1);
            r++;
        }
        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        for (int &n : nums) {
            if (n % 2 == 0)
                n = 0;
            else
                n = 1;
            cout << n;
        }
        return func(nums, k) - func(nums, k - 1);
    }
};