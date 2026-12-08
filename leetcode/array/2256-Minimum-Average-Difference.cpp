class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> prefixsum;
        long long sum = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            prefixsum.push_back(sum);
        }
        vector<int> mean;
        for (int i = 0; i < n; i++) {
            long long left = prefixsum[i] / (i + 1);
            long long right = 0;
            if (i != n - 1) {
                right = (sum - prefixsum[i]) / (n - i - 1);
            }
            mean.push_back(abs(left - right));
        }
        int mini = INT_MAX;
        int ind = -1;

        for (int i = 0; i < n; i++) {
            if (mean[i] < mini) {
                mini = mean[i];
                ind = i;
            }
        }
        return ind;
        ;
    }
};