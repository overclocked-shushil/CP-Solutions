class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map <int , int>mpp;
        mpp[0] =1;
        int prefixsum = 0;
        int count = 0;
        for (int i = 0; i<nums.size();i++){
            prefixsum +=nums[i];
            int remove = prefixsum - goal;
            count += mpp[remove];
            mpp[prefixsum]+=1;
        }
        return count; 
    }
};