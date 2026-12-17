
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> L(n, 1);
        vector<int> R(n, 1);

        // Step 1: Calculate longest arithmetic subarray
        // ending at each index.
        for (int i = 1; i < n; i++) {
            L[i] = 2;

            if (i >= 2 &&
                nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {

                L[i] = L[i - 1] + 1;
            }
        }

        // Step 2: Calculate longest arithmetic subarray
        // starting at each index.
        for (int i = n - 2; i >= 0; i--) {
            R[i] = 2;

            if (i + 2 < n &&
                nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {

                R[i] = R[i + 1] + 1;
            }
        }

        // Step 3: Original answer without replacement.
        int ans = 2;

        for (int i = 0; i < n; i++) {
            ans = max(ans, L[i]);
            ans = max(ans, R[i]);
        }

        // Step 4: Try replacing every index.
        for (int i = 0; i < n; i++) {

            // Extend from left.
            if (i > 0) {
                ans = max(ans, L[i - 1] + 1);
            }

            // Extend from right.
            if (i < n - 1) {
                ans = max(ans, R[i + 1] + 1);
            }

            // Join left and right.
            if (i > 0 && i < n - 1) {

                int sum = nums[i - 1] + nums[i + 1];

                if (sum % 2 == 0) {

                    int d = nums[i + 1] - nums[i - 1];

                    if (d % 2 == 0) {
                        d /= 2;

                        int left = 1;
                        int right = 1;

                        // Extend left if difference matches.
                        if (i >= 2 &&
                            nums[i - 1] - nums[i - 2] == d) {
                            left = L[i - 1];
                        }

                        // Extend right if difference matches.
                        if (i + 2 < n &&
                            nums[i + 2] - nums[i + 1] == d) {
                            right = R[i + 1];
                        }

                        ans = max(ans, left + 1 + right);
                    }
                }
            }
        }

        return min(ans, n);
    }
};