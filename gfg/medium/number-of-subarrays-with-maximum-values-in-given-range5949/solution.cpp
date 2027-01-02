class Solution {
public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        long long ans = 0;
        long long cnt1 = 0, cnt2 = 0;

        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] <= r) {
                cnt1++;
            } else {
                cnt1 = 0;
            }

            if (arr[i] < l) {
                cnt2++;
            } else {
                cnt2 = 0;
            }

            ans += cnt1 - cnt2;
        }

        return ans;
    }
};