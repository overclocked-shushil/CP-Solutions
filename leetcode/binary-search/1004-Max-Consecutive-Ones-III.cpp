class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0;
        int r = 0;
        int zeroes = 0;
        int len = 0;
        while (r < n ){
            if (nums[r] == 1){
                r++;
            }
            else if (nums[r] == 0){
                r++;
                zeroes++;
            }
            if (zeroes > k){
                l++;
                r = l;
                zeroes = 0;
            }
            len  = max (len , (r-l));
        }
        return len;
    }
};