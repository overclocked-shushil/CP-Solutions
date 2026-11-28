class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxdex = 0;
        for (int i  = 0;i<nums.size();i++){
            if (i > maxdex) return false;
            maxdex = max(maxdex,i+nums[i]);
        }
        return true;
    }
};