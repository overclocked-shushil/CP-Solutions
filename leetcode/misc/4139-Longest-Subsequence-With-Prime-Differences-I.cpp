class Solution {
public:
    bool prime(long long n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector <int> dp (n,1);
        for (int i = 0;i<n;i++){
            for (int j = 0;j <i;j++){
                if (prime(i-j)){
                    dp[i] = max(dp[i],dp[j]+1);
                }
            }
        }
        return *max_element(dp.begin(),dp.end());
    }
};