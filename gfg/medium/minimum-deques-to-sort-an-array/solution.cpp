class Solution {
public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();

        vector<int> idx(n);

        for (int i = 0; i < n; i++) {
            idx[i] = i;
        }

        sort(idx.begin(), idx.end(), [&](int a, int b) {
            return arr[a] < arr[b];
        });

        int peaks = 0;

        for (int i = 1; i < n - 1; i++) {
            if (idx[i] > idx[i - 1] && idx[i] > idx[i + 1]) {
                peaks++;
            }
        }

        return peaks + 1;
    }
};
