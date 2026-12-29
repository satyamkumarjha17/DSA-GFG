class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        
        vector<int> pre(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        int total = (1 << n);

        vector<long long> dp(total, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == LLONG_MIN)
                continue;

            int pos = __builtin_popcount((unsigned)mask) + 1;

            for (int v = 0; v < n; v++) {

                if (mask & (1 << v))
                    continue;

                if ((pre[v] & mask) != pre[v])
                    continue;

                int newMask = mask | (1 << v);

                long long profit = dp[mask] + 1LL * score[v] * pos;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return (int)dp[total - 1];
    }
};
