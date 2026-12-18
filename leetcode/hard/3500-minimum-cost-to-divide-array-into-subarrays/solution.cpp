class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefixNums(n + 1, 0);
        vector<long long> suffixCost(n + 1, 0);
        vector<long long> dp(n + 1, 0);

        // Prefix sum of nums
        for (int i = 0; i < n; i++) {
            prefixNums[i + 1] = prefixNums[i] + nums[i];
        }

        // Suffix sum of cost
        for (int i = n - 1; i >= 0; i--) {
            suffixCost[i] = suffixCost[i + 1] + cost[i];
        }

        // Bottom-up DP
        for (int i = n - 1; i >= 0; i--) {

            dp[i] = LLONG_MAX;

            long long sumCost = 0;

            for (int j = i; j < n; j++) {

                sumCost += cost[j];

                long long currentCost =
                    (prefixNums[j + 1] + k) * sumCost;

                long long remainingCost =
                    dp[j + 1] + 1LL * k * suffixCost[j + 1];

                dp[i] = min(dp[i],
                            currentCost + remainingCost);
            }
        }

        return dp[0];
    }
};
