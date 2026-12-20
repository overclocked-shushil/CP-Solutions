class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int count = 1;
        long long ans = 1;
        for (int i = 1;i<nums.size();i++){
            if (nums[i] == nums[i-1]) count++;
            else count = 1;
            ans+= 1LL*count;
        }
        return ans;
    }
};