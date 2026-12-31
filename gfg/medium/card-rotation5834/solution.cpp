class Solution {
public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1), ans(n);

        auto update = [&](int i, int val) {
            while (i <= n) {
                bit[i] += val;
                i += i & -i;
            }
        };

        auto kth = [&](int k) {
            int idx = 0;
            int mask = 1;

            while ((mask << 1) <= n)
                mask <<= 1;

            for (; mask; mask >>= 1) {
                int next = idx + mask;
                if (next <= n && bit[next] < k) {
                    idx = next;
                    k -= bit[next];
                }
            }

            return idx + 1;
        };

        for (int i = 1; i <= n; i++)
            update(i, 1);

        long long pos = 0;

        for (int k = 1; k <= n; k++) {
            int remaining = n - k + 1;
            pos = (pos + k) % remaining;

            int idx = kth(pos + 1);
            ans[idx - 1] = k;

            update(idx, -1);
        }

        return ans;
    }
};