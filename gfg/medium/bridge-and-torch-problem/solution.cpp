class Solution {
public:
    int minTime(vector<int>& times) {
        sort(times.begin(), times.end());

        int n = times.size();
        int ans = 0;

        while (n > 3) {
            int a = times[0];
            int b = times[1];
            int c = times[n - 2];
            int d = times[n - 1];

            int option1 = a + 2 * b + d;
            int option2 = 2 * a + c + d;

            ans += min(option1, option2);
            n -= 2;
        }

        if (n == 3) {
            ans += times[0] + times[1] + times[2];
        } 
        else if (n == 2) {
            ans += times[1];
        } 
        else if (n == 1) {
            ans += times[0];
        }

        return ans;
    }
};