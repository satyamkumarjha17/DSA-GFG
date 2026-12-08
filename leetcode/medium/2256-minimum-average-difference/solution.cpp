class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0, leftSum = 0;
        int n = nums.size();

        for (int num : nums) {
            total += num;
        }

        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            leftSum += nums[i];

            long long leftAvg = leftSum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : (total - leftSum) / (n - i - 1);

            long long diff = abs(leftAvg - rightAvg);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};