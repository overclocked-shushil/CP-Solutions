class Solution {
public:
    int mypow(long long x, long long n, long long mod) {
        long long ans = 1;
        x %= mod;

        while (n > 0) {
            if (n % 2 == 1) {
                ans = (ans * x) % mod;
            }
            x = (x * x) % mod;
            n /= 2;
        }
        return ans;
    }

    int countValidStrings(int n, int k) {
        long long mod = 1e9 + 7;
        long long ans;

        if (n > k) {
            ans = (1LL * mypow(26, k, mod) *
                   mypow(25, n - k, mod)) % mod;
        }
        else {
            ans = mypow(26, n, mod);
        }

        return ans;
    }
};
