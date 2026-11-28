
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<long long> freq(n + 1, 0);
        vector<long long> price(n + 1, 0);

        long long minPrice = LLONG_MAX;

        for (auto &item : items) {
            freq[item[0]]++;
            price[item[0]] = item[1];
            minPrice = min(minPrice, (long long)item[1]);
        }

        vector<long long> cnt(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                cnt[i] += freq[j];
            }
            cnt[i] -= freq[i];
        }

        vector<pair<long long, long long>> opportunities;

        for (int i = 1; i <= n; i++) {
            if (cnt[i] > 0 && freq[i] > 0) {
                opportunities.push_back({price[i], cnt[i]});
            }
        }

        sort(opportunities.begin(), opportunities.end());

        long long remaining = budget;
        long long ans = 0;

        for (auto &[p, count] : opportunities) {
            if (p > 2 * minPrice) break;

            long long take = min(count, remaining / p);

            ans += 2 * take;
            remaining -= take * p;
        }

        ans += remaining / minPrice;

        return (int)ans;
    }
};
