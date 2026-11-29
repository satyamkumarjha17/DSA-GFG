class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        vector<bool> ans;

        for (int i = 0; i < requests.size(); i++) {
            int u = find(requests[i][0]);
            int v = find(requests[i][1]);

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            for (int j = 0; j < restrictions.size(); j++) {
                int a = find(restrictions[j][0]);
                int b = find(restrictions[j][1]);

                if ((a == u && b == v) || (a == v && b == u)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                parent[u] = v;
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};