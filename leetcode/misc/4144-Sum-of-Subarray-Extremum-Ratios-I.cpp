class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double sum = 0.0;
        int n = nums.size();
        for (int i = 0;i<n;i++){
            int mx = nums[i];
            int mn = nums[i];
            for (int j = i;j<n;j++){
                mn = min (mn,nums[j]);
                mx = max(mx,nums[j]);
                if (mn != 0){
                sum+= static_cast<double>(mx)/mn;
                }
               
            }
        }
        return sum;
    }
};