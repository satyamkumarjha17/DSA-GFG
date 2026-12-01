class Solution {
public:
    bool canSplit(vector<int>& arr) {
        long long total = 0, sum = 0;

        for (int x : arr) {
            total += x;
        }

        for (int i = 0; i < arr.size() - 1; i++) {
            sum += arr[i];

            if (sum == total - sum)
                return true;
        }

        return false;
    }
};