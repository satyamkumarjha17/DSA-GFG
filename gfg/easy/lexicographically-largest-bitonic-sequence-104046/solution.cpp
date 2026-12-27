class Solution {
public:
    vector<int> bitonicArray(int n, int l, int r) {
        int d = r - l;

        if (n > 2 * d + 1) return {-1};

        int left = max(1, n - 1 - d);
        int right = n - 1 - left;

        vector<int> ans;

        for (int i = r - left; i < r; i++) {
            ans.push_back(i);
        }

        ans.push_back(r);

        for (int i = 1; i <= right; i++) {
            ans.push_back(r - i);
        }

        return ans;
    }
};