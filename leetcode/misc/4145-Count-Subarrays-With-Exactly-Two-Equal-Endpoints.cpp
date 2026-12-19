class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int count = 0;
        unordered_map <int ,int> ck;
        for (int n : nums){
            if (ck[n] >0){
                count++;
            }
            ck[n] = 1;
        }
        return count;
    }
};