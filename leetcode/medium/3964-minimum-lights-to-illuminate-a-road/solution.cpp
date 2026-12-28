class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> visible(n, false);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                for (int j = left; j <= right; j++) {
                    visible[j] = true;
                }
            }
        }

        int ans = 0;
        int i = 0;

        while (i < n) {
            if (visible[i]) {
                i++;
            } else {
                ans++;

                int pos = min(n - 1, i + 1);

                for (int j = max(0, pos - 1);
                     j <= min(n - 1, pos + 1); j++) {
                    visible[j] = true;
                }

                i = pos + 2;
            }
        }

        return ans;
    }
};
