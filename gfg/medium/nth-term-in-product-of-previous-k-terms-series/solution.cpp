class Solution {
public:
    int findNthTerm(int n, vector<int>& arr) {
        const long long MOD = 1e9 + 7;
        int k = arr.size();

        vector<long long> dp(n + 1);

        for (int i = 0; i < k; i++) {
            dp[i] = arr[i] % MOD;
        }

        long long product = 1;

        for (int i = 0; i < k; i++) {
            product = (product * dp[i]) % MOD;
        }

        for (int i = k; i <= n; i++) {
            dp[i] = product;

            product = (product * dp[i]) % MOD;
            product = (product * modInverse(dp[i - k], MOD)) % MOD;
        }

        return dp[n];
    }

private:
    long long modInverse(long long a, long long mod) {
        long long res = 1;
        long long power = mod - 2;

        while (power) {
            if (power & 1)
                res = (res * a) % mod;

            a = (a * a) % mod;
            power >>= 1;
        }

        return res;
    }
};