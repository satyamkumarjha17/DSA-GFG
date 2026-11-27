class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> cnt(1501, 0);

        for (auto &item : items) {
            cnt[item[0]]++;
        }

        vector<int> freeItems(1501, 0);

        for (int f = 1; f <= 1500; f++) {
            for (int x = f; x <= 1500; x += f) {
                freeItems[f] += cnt[x];
            }
            freeItems[f]--;
        }

        vector<int> dp(budget + 1, 0);

        for (auto &item : items) {
            int factor = item[0];
            int price = item[1];

            int freeCount = freeItems[factor];

            for (int b = budget; b >= price; b--) {
                dp[b] = max(dp[b],
                            dp[b - price] + 1 + freeCount);
            }

            for (int b = price; b <= budget; b++) {
                dp[b] = max(dp[b],
                            dp[b - price] + 1);
            }
        }

        return dp[budget];
    }
};
