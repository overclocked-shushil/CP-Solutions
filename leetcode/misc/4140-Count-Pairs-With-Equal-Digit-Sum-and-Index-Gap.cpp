class Solution {
public:
    int digisum(int n) {
        int sum = 0;
        while (n != 0) {
            sum = sum + (n % 10);
            n /= 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int, int> mpp;
        long long ans = 0;
        for (int j = d; j < nums.size(); j++) {
            mpp[digisum(nums[j - d])]++;
            ans += mpp[digisum(nums[j])];
        }
        return ans;
    }
};