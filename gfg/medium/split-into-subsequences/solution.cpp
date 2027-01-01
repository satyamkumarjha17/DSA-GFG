class Solution {
public:
    int minDecreasingSub(vector<int>& A) {
        multiset<int> s;

        for (int i = 0; i < A.size(); i++) {
            auto it = s.upper_bound(A[i]);

            if (it != s.end()) {
                s.erase(it);
            }

            s.insert(A[i]);
        }

        return s.size();
    }
};